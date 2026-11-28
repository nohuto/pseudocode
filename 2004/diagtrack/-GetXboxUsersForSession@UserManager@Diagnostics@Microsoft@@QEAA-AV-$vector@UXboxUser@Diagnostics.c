/*
 * XREFs of ?GetXboxUsersForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@K@Z @ 0x180078704
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x1802243E0 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??$construct@UXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x18004694C (--$construct@UXboxUser@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18005E0EC (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x1800798D0 (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18018D664 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180190B10 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::UserManager::GetXboxUsersForSession(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // r12
  __int64 v4; // r13
  int *v5; // rsi
  __int64 v7; // rbx
  struct _Mtx_internal_imp_t *v8; // r15
  __int64 v9; // r14
  int v10; // eax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 i; // rbx
  __int64 v15; // r8
  int *v16; // r9
  _DWORD *v17; // rdx
  int v18; // eax
  int v19; // eax
  int v21; // eax
  struct _Mtx_internal_imp_t *v22; // [rsp+20h] [rbp-60h]
  int v23; // [rsp+30h] [rbp-50h]
  __int128 v24; // [rsp+40h] [rbp-40h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h]
  int v26; // [rsp+58h] [rbp-28h] BYREF
  __int128 v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+70h] [rbp-10h]
  char v29; // [rsp+B0h] [rbp+30h] BYREF

  v5 = (int *)a3;
  v7 = a1;
  v8 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v23 = a1 + 8;
  v9 = 0LL;
  v10 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v10 )
    goto LABEL_21;
  v24 = 0LL;
  v3 = 0LL;
  v25 = 0LL;
  if ( (_DWORD)v5 != -1 )
  {
    v22 = (struct _Mtx_internal_imp_t *)(v7 + 88);
    v11 = _Mtx_lock((_Mtx_t)(v7 + 88));
    if ( !v11 )
    {
      v12 = *(_QWORD *)(v7 + 264);
      v13 = v7 + 256;
      for ( i = *(_QWORD *)(v7 + 256); i != v12 && *(_DWORD *)i != (_DWORD)v5; i += 32LL )
        ;
      if ( i == v12 )
      {
        v26 = (int)v5;
        v27 = 0LL;
        v28 = 0LL;
        i = *(_QWORD *)std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
                         v13,
                         &v29,
                         v12,
                         &v26,
                         v22,
                         1,
                         v23,
                         1,
                         v24,
                         *((_QWORD *)&v24 + 1));
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(&v27);
      }
      v4 = *(_QWORD *)(i + 16);
      v9 = *(_QWORD *)(i + 8);
      v7 = *((_QWORD *)&v24 + 1);
      if ( v9 == v4 )
        goto LABEL_16;
      v5 = (int *)(v9 + 72);
      while ( 1 )
      {
        if ( *((_QWORD *)v5 - 2) )
        {
          v15 = (__int64)(v5 - 8);
          v16 = v5;
          v17 = (_DWORD *)v7;
          if ( v3 == v7 )
          {
            std::vector<Microsoft::Diagnostics::XboxUser>::_Emplace_reallocate<std::wstring const &,unsigned long const &>(
              &v24,
              v7,
              v15,
              v5);
            v3 = v25;
            v7 = *((_QWORD *)&v24 + 1);
            goto LABEL_15;
          }
          goto LABEL_25;
        }
LABEL_15:
        while ( 1 )
        {
          v9 += 80LL;
          v5 += 20;
          if ( v9 != v4 )
            break;
LABEL_16:
          *a2 = v24;
          a2[1] = v7;
          a2[2] = v3;
          v24 = 0LL;
          v25 = 0LL;
          v18 = _Mtx_unlock(v22);
          if ( v18 )
          {
LABEL_23:
            std::_Throw_C_error(v18);
          }
          else
          {
            std::vector<std::pair<std::wstring,long>>::_Tidy((__int64 *)&v24);
            v19 = _Mtx_unlock(v8);
            if ( !v19 )
              return a2;
          }
          std::_Throw_C_error(v19);
LABEL_25:
          std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring const &,unsigned long const &>(
            v13,
            v17,
            v15,
            v16);
          v7 += 40LL;
          *((_QWORD *)&v24 + 1) = v7;
        }
      }
    }
LABEL_22:
    std::_Throw_C_error(v11);
    goto LABEL_23;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64 *)&v24);
  v21 = _Mtx_unlock(v8);
  if ( v21 )
  {
    std::_Throw_C_error(v21);
LABEL_21:
    std::_Throw_C_error(v10);
    goto LABEL_22;
  }
  return a2;
}
