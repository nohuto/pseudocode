/*
 * XREFs of ??$emplace_back@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUserInformation@UserManager@Diagnostics@Microsoft@@AEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV61@@Z @ 0x18007DC64
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18007F4C0 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18007D3F0 (--$_Uninitialized_move_al_unchecked@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1.c)
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@AEA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@AEA_K$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEAV71@@Z @ 0x18007D66C (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@AEA_KV-$basic_string@GU-$char_t.c)
 *     ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18008278C (-_Change_array@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserIn.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::emplace_back<unsigned __int64 &,std::wstring,std::wstring &>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // r14
  char *v17; // [rsp+30h] [rbp-48h]

  v7 = *(_QWORD *)(a1 + 16);
  v8 = *(_QWORD *)(a1 + 8);
  if ( v7 == v8 )
  {
    v9 = (v8 - *(_QWORD *)a1) / 80;
    if ( v9 == 0x333333333333333LL )
      std::_Xlength_error("vector<T> too long");
    v10 = (v7 - *(_QWORD *)a1) / 80;
    v11 = v10 >> 1;
    if ( v10 <= 0x333333333333333LL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 + 1 )
        v12 = v9 + 1;
    }
    else
    {
      v12 = v9 + 1;
    }
    v13 = std::_Allocate<std::_Default_allocate_traits<1>>(v12, 0x50uLL);
    v15 = v13;
    v17 = (char *)v13;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,unsigned __int64 &,std::wstring,std::wstring &>(
        v14,
        (__int64)&v13[10 * v9],
        a2,
        a3,
        a4);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UserManager::UserInformation *,Microsoft::Diagnostics::UserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v15);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v17[80 * v9 + 40]);
      std::wstring::_Tidy_deallocate((__int64)&v17[80 * v9 + 8]);
      std::_Deallocate(v17, v12, 0x50uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Change_array(a1, v15, v9 + 1, v12);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,unsigned __int64 &,std::wstring,std::wstring &>(
      v8,
      v8,
      a2,
      a3,
      a4);
    *(_QWORD *)(a1 + 8) += 80LL;
  }
  return *(_QWORD *)(a1 + 8) - 80LL;
}
