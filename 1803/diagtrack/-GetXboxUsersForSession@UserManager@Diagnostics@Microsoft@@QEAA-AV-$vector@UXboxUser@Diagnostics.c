/*
 * XREFs of ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x1800803E0
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z @ 0x1801612C4 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NPEBUProcessKey@@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBK@Z @ 0x18007DE24 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBK@-$vector@U.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18007FEEC (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
        Microsoft::Diagnostics::UserManager *this,
        _QWORD *a2,
        int a3)
{
  __int64 v6; // rsi
  int v7; // eax
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v9; // r14
  __int64 v10; // rdi
  int v11; // eax
  int v12; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-38h] BYREF
  char v15; // [rsp+30h] [rbp-30h]
  _Mtx_t v16; // [rsp+38h] [rbp-28h] BYREF
  char v17; // [rsp+40h] [rbp-20h]
  __int128 v18; // [rsp+48h] [rbp-18h] BYREF
  __int64 v19; // [rsp+58h] [rbp-8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v14, this);
  v18 = 0LL;
  v6 = 0LL;
  v19 = 0LL;
  if ( a3 == -1 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    std::vector<ValueTypePair>::_Tidy(&v18);
    if ( v15 )
    {
      v7 = _Mtx_unlock(v14);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v16,
      (Microsoft::Diagnostics::UserManager *)((char *)this + 80));
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a3);
    v9 = *((_QWORD *)Session + 2);
    v10 = *((_QWORD *)Session + 1);
    if ( v10 != v9 )
    {
      do
      {
        if ( *(_QWORD *)(v10 + 56) )
          std::vector<Microsoft::Diagnostics::XboxUser>::emplace_back<std::wstring const &,unsigned long const &>(
            (__int64 *)&v18,
            v10 + 40,
            (int *)(v10 + 72));
        v10 += 80LL;
      }
      while ( v10 != v9 );
      v6 = v19;
    }
    *(_OWORD *)a2 = v18;
    a2[2] = v6;
    v18 = 0LL;
    v19 = 0LL;
    if ( v17 )
    {
      v11 = _Mtx_unlock(v16);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
    std::vector<ValueTypePair>::_Tidy(&v18);
    if ( v15 )
    {
      v12 = _Mtx_unlock(v14);
      if ( v12 )
        std::_Throw_C_error(v12);
    }
  }
  return a2;
}
