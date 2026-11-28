/*
 * XREFs of ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180085AAC
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1801B1C70 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180042240 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180081358 (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180082AD0 (--$construct@UXboxUser@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x180085588 (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(
        Microsoft::Diagnostics::UserManager *this,
        _QWORD *a2,
        int a3)
{
  char *v6; // r15
  int v7; // eax
  struct Microsoft::Diagnostics::UserManager::SessionInformation *Session; // rax
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // r14
  char *v12; // rdi
  int *v13; // rsi
  const void **v14; // r8
  int v15; // eax
  int v16; // eax
  _Mtx_t v18; // [rsp+28h] [rbp-38h] BYREF
  char v19; // [rsp+30h] [rbp-30h]
  _Mtx_t v20; // [rsp+38h] [rbp-28h] BYREF
  char v21; // [rsp+40h] [rbp-20h]
  __int128 v22; // [rsp+48h] [rbp-18h] BYREF
  char *v23; // [rsp+58h] [rbp-8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v22 = 0LL;
  v6 = 0LL;
  v23 = 0LL;
  if ( a3 == -1 )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v22);
    if ( v19 )
    {
      v7 = _Mtx_unlock(v18);
      if ( v7 )
        std::_Throw_C_error(v7);
    }
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v20,
      (Microsoft::Diagnostics::UserManager *)((char *)this + 88));
    Session = Microsoft::Diagnostics::UserManager::GetSession(this, a3);
    v10 = *((_QWORD *)Session + 2);
    v11 = *((_QWORD *)Session + 1);
    v12 = (char *)*((_QWORD *)&v22 + 1);
    if ( v11 != v10 )
    {
      v13 = (int *)(v11 + 72);
      do
      {
        if ( *((_QWORD *)v13 - 2) )
        {
          v14 = (const void **)(v13 - 8);
          if ( v6 == v12 )
          {
            std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
              (char **)&v22,
              v12,
              (__int64)v14,
              (__int64)v13);
            v6 = v23;
            v12 = (char *)*((_QWORD *)&v22 + 1);
          }
          else
          {
            std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring const &,unsigned long const &>(
              v9,
              (__int64)v12,
              v14,
              v13);
            v12 += 40;
            *((_QWORD *)&v22 + 1) = v12;
          }
        }
        v11 += 80LL;
        v13 += 20;
      }
      while ( v11 != v10 );
    }
    *a2 = v22;
    a2[1] = v12;
    a2[2] = v6;
    v22 = 0LL;
    v23 = 0LL;
    if ( v21 )
    {
      v15 = _Mtx_unlock(v20);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v22);
    if ( v19 )
    {
      v16 = _Mtx_unlock(v18);
      if ( v16 )
        std::_Throw_C_error(v16);
    }
  }
  return a2;
}
