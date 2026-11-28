/*
 * XREFs of ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800859A0
 * Callers:
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800841DC (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180086288 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800866E0 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     std::_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_::_Do_call @ 0x1800880A0 (std--_Func_impl_no_alloc__lambda_641553b081e22bd0bc0edf19d6e9d98b__void_unsigned_long_--_Do_call.c)
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x1801B2368 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     _lambda_ad228a1096a287b3d936fe15b6427c8c_::operator() @ 0x180226AE0 (_lambda_ad228a1096a287b3d936fe15b6427c8c_--operator().c)
 *     _lambda_d3b719264ce09ad2d1340f727eaa32be_::operator() @ 0x180226C8C (_lambda_d3b719264ce09ad2d1340f727eaa32be_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180085588 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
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
