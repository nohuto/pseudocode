/*
 * XREFs of ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1800FC240
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800FB118 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@1@QEAUUserInformation@UserManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1800FC1D8 (--$construct@UUserInformation@UserManager@Diagnostics@Microsoft@@U1234@@-$_Default_allocator_tra.c)
 *     ??$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@0@@Z @ 0x18018CE64 (--$_Uninitialized_move@PEAUUserInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V-$alloca.c)
 *     ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18019055C (-_Change_array@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserIn.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  size_t v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // rsi
  __int64 v15; // r15
  __int64 v16; // r13
  _QWORD *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 result; // rax
  _QWORD *v22; // [rsp+20h] [rbp-48h]
  char *v23; // [rsp+20h] [rbp-48h]
  _QWORD *v24; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 80;
  v6 = (a1[1] - *a1) / 80;
  if ( v6 == 0x333333333333333LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 80;
  v9 = v8 >> 1;
  if ( v8 <= 0x333333333333333LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v11 = 80 * v10;
  if ( v10 > 0x333333333333333LL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v14 = v12;
  v22 = v12;
  v15 = 10 * v5;
  v16 = (__int64)&v12[v15 + 10];
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>::construct<Microsoft::Diagnostics::UserManager::UserInformation,Microsoft::Diagnostics::UserManager::UserInformation>(
      v13,
      (__int64)&v12[v15],
      a3);
    v24 = v17;
    v18 = a1[1];
    v19 = (__int64)v14;
    v20 = *a1;
    if ( a2 != v18 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *,Microsoft::Diagnostics::UserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
        v20,
        a2,
        v14);
      v24 = v14;
      v19 = v16;
      v18 = a1[1];
      v20 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::UserManager::UserInformation *,Microsoft::Diagnostics::UserManager::UserInformation *,std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(
      v20,
      v18,
      v19);
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Change_array(a1, v14, v7, v10, v22);
    result = v15 * 8 + *a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UserManager::UserInformation>>(v24, v16);
    std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)(80 * v10));
    throw;
  }
  return result;
}
