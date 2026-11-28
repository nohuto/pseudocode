/*
 * XREFs of ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x18007D918
 * Callers:
 *     ?GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z @ 0x18007FEEC (-GetSession@UserManager@Diagnostics@Microsoft@@AEAAAEAUSessionInformation@123@K@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007B104 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18007D344 (--$_Uninitialized_move_al_unchecked@PEAUSessionInformation@UserManager@Diagnostics@Microsoft@@PE.c)
 *     ?_Change_array@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSessionInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x1800826F4 (-_Change_array@-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@USes.c)
 */

_QWORD *__fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::emplace<Microsoft::Diagnostics::UserManager::SessionInformation>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        int *a4)
{
  __int64 v7; // r15
  _QWORD *v8; // r12
  _QWORD *v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r13
  char *v15; // rdx
  char *v16; // r8
  _QWORD *v17; // rcx
  __int64 v18; // rcx
  char *v19; // rdi
  __int64 v20; // r13
  __int64 v21; // rcx
  _QWORD *v22; // r12
  _QWORD *v23; // rsi
  __int64 v24; // rbx
  _QWORD *result; // rax
  __int64 v26; // [rsp+30h] [rbp-78h]
  __int64 v27; // [rsp+38h] [rbp-70h]
  unsigned __int64 v28; // [rsp+40h] [rbp-68h]
  __int64 v29; // [rsp+40h] [rbp-68h]
  __int128 v30; // [rsp+58h] [rbp-50h] BYREF
  __int64 v31; // [rsp+68h] [rbp-40h]
  char *v32; // [rsp+B0h] [rbp+8h]
  int v33; // [rsp+B0h] [rbp+8h]
  _DWORD *v35; // [rsp+C0h] [rbp+18h]

  v7 = ((__int64)a3 - *a1) >> 5;
  v8 = (_QWORD *)a1[1];
  v9 = (_QWORD *)a1[2];
  if ( v9 == v8 )
  {
    v10 = ((__int64)v8 - *a1) >> 5;
    if ( v10 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v28 = v11;
    v12 = ((__int64)v9 - *a1) >> 5;
    v13 = v12 >> 1;
    if ( v12 <= 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) )
    {
      v14 = v13 + v12;
      if ( v13 + v12 < v11 )
        v14 = v11;
    }
    else
    {
      v14 = v11;
    }
    v15 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v14, 0x20uLL);
    v32 = v15;
    v16 = &v15[32 * v7];
    v35 = v16 + 32;
    try
    {
      *(_DWORD *)v16 = *a4;
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 2) = 0LL;
      *((_QWORD *)v16 + 3) = 0LL;
      *((_QWORD *)v16 + 1) = *((_QWORD *)a4 + 1);
      *((_QWORD *)v16 + 2) = *((_QWORD *)a4 + 2);
      *((_QWORD *)v16 + 3) = *((_QWORD *)a4 + 3);
      *((_QWORD *)a4 + 1) = 0LL;
      *((_QWORD *)a4 + 2) = 0LL;
      *((_QWORD *)a4 + 3) = 0LL;
      v26 = (__int64)&v15[32 * v7];
      v17 = (_QWORD *)*a1;
      if ( a3 == v8 )
      {
        std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(
          v17,
          (_QWORD *)a1[1],
          v15);
        v19 = v32;
      }
      else
      {
        std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(
          v17,
          a3,
          v15);
        v19 = v32;
        v26 = (__int64)v32;
        std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UserManager::SessionInformation *,Microsoft::Diagnostics::UserManager::SessionInformation *,std::allocator<Microsoft::Diagnostics::UserManager::SessionInformation>>(
          a3,
          (_QWORD *)a1[1],
          v35);
      }
    }
    catch ( ... )
    {
      std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Destroy(v18, v26, (__int64)v35);
      std::_Deallocate(v32, v14, 0x20uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Change_array(a1, v19, v28, v14);
  }
  else
  {
    v33 = *a4;
    if ( a3 == v8 )
    {
      *(_DWORD *)v8 = *a4;
      v8[1] = 0LL;
      v8[2] = 0LL;
      v8[3] = 0LL;
      v8[1] = *((_QWORD *)a4 + 1);
      v8[2] = *((_QWORD *)a4 + 2);
      v8[3] = *((_QWORD *)a4 + 3);
      *((_QWORD *)a4 + 1) = 0LL;
      *((_QWORD *)a4 + 2) = 0LL;
      *((_QWORD *)a4 + 3) = 0LL;
      a1[1] += 32LL;
    }
    else
    {
      v20 = *((_QWORD *)a4 + 1);
      *(_QWORD *)&v30 = v20;
      v29 = *((_QWORD *)a4 + 2);
      *((_QWORD *)&v30 + 1) = v29;
      v27 = *((_QWORD *)a4 + 3);
      v31 = v27;
      *((_QWORD *)a4 + 1) = 0LL;
      *((_QWORD *)a4 + 2) = 0LL;
      *((_QWORD *)a4 + 3) = 0LL;
      v21 = a1[1];
      v22 = (_QWORD *)(v21 - 32);
      *(_DWORD *)v21 = *(_DWORD *)(v21 - 32);
      v23 = (_QWORD *)(v21 + 8);
      *(_QWORD *)(v21 + 8) = 0LL;
      *(_QWORD *)(v21 + 16) = 0LL;
      *(_QWORD *)(v21 + 24) = 0LL;
      *(_QWORD *)(v21 + 8) = *(_QWORD *)(v21 - 32 + 8);
      *(_QWORD *)(v21 + 16) = *(_QWORD *)(v21 - 32 + 16);
      *(_QWORD *)(v21 + 24) = *(_QWORD *)(v21 - 32 + 24);
      v22[1] = 0LL;
      v22[2] = 0LL;
      v22[3] = 0LL;
      a1[1] += 32LL;
      if ( a3 != (_QWORD *)(v21 - 32) )
      {
        do
        {
          v22 -= 4;
          v23 -= 4;
          *((_DWORD *)v23 - 2) = *(_DWORD *)v22;
          if ( v23 != v23 - 4 )
          {
            std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((__int64)v23);
            *v23 = *(v23 - 4);
            v23[1] = *(v23 - 3);
            v23[2] = *(v23 - 2);
            *(v23 - 4) = 0LL;
            *(v23 - 3) = 0LL;
            *(v23 - 2) = 0LL;
          }
        }
        while ( v22 != a3 );
      }
      *(_DWORD *)a3 = v33;
      v24 = (__int64)(a3 + 1);
      if ( (__int128 *)v24 != &v30 )
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(v24);
        *(_QWORD *)v24 = v20;
        *(_QWORD *)(v24 + 8) = v29;
        *(_QWORD *)(v24 + 16) = v27;
        v30 = 0LL;
        v31 = 0LL;
      }
      std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((__int64)&v30);
    }
  }
  result = a2;
  *a2 = *a1 + 32 * v7;
  return result;
}
