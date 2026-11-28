/*
 * XREFs of ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180099E38
 * Callers:
 *     _lambda_641553b081e22bd0bc0edf19d6e9d98b_::operator() @ 0x18009864C (_lambda_641553b081e22bd0bc0edf19d6e9d98b_--operator().c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098840 (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x18009A71C (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009AB64 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1801B3B2C (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     _lambda_69247f5294c826b456af31945fbf5f85_::operator() @ 0x180214A04 (_lambda_69247f5294c826b456af31945fbf5f85_--operator().c)
 *     _lambda_dcefb935d1fd49e02b12f7b0faa5b5e6_::operator() @ 0x180214BB0 (_lambda_dcefb935d1fd49e02b12f7b0faa5b5e6_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180099A30 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserSidForSession(
        Microsoft::Diagnostics::UserManager *this,
        __int64 a2,
        int a3)
{
  int v6; // eax
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 i; // rdx
  int v9; // eax
  int v11; // eax
  _Mtx_t v12; // [rsp+28h] [rbp-20h] BYREF
  char v13; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v12,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  if ( a3 == -1 )
  {
    std::wstring::wstring(a2);
    if ( v13 )
    {
      v6 = _Mtx_unlock(v12);
      if ( v6 )
        std::_Throw_C_error(v6);
    }
  }
  else
  {
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a3);
    for ( i = *((_QWORD *)Session + 1); ; i += 80LL )
    {
      if ( i == *((_QWORD *)Session + 2) )
      {
        std::wstring::wstring(a2);
        if ( v13 )
        {
          v9 = _Mtx_unlock(v12);
          if ( v9 )
            std::_Throw_C_error(v9);
        }
        return a2;
      }
      if ( *(_QWORD *)(i + 24) )
        break;
    }
    std::wstring::wstring(a2);
    if ( v13 )
    {
      v11 = _Mtx_unlock(v12);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
  return a2;
}
