/*
 * XREFs of ??$_Emplace_reallocate@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUSessionInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18009613C
 * Callers:
 *     ??$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@@1@$$QEAUSessionInformation@UserManager@Diagnostics@Microsoft@@@Z @ 0x180097094 (--$emplace@USessionInformation@UserManager@Diagnostics@Microsoft@@@-$vector@USessionInformation@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@USessionInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUSessionInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18009C194 (-_Change_array@-$vector@USessionInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@USes.c)
 */

unsigned __int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::SessionInformation>(
        char **a1,
        char *a2,
        __int64 a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  _QWORD *v13; // rax
  unsigned __int64 v14; // r14
  char *v15; // r9
  char *v16; // r8
  char *v17; // rcx
  _QWORD *v18; // rdx
  signed __int64 v19; // rcx
  _QWORD *v20; // rdx
  signed __int64 v21; // rcx
  _QWORD *v22; // rcx
  unsigned __int64 v23; // rbx
  __int64 v24; // rcx
  unsigned __int64 result; // rax
  void *v26; // [rsp+20h] [rbp-38h]
  char *v27; // [rsp+60h] [rbp+8h]
  __int64 v28; // [rsp+78h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v7 + 1;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 32 * v11;
  if ( v11 > 0x7FFFFFFFFFFFFFFLL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v6 & 0xFFFFFFFFFFFFFFE0uLL;
  v15 = (char *)v13 + v14;
  v28 = (__int64)v13 + v14 + 32;
  try
  {
    *(_DWORD *)v15 = *(_DWORD *)a3;
    *((_QWORD *)v15 + 1) = 0LL;
    *((_QWORD *)v15 + 2) = 0LL;
    *((_QWORD *)v15 + 3) = 0LL;
    *((_QWORD *)v15 + 1) = *(_QWORD *)(a3 + 8);
    *((_QWORD *)v15 + 2) = *(_QWORD *)(a3 + 16);
    *((_QWORD *)v15 + 3) = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 8) = 0LL;
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 0LL;
    v27 = (char *)v13 + v14;
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 3;
        v19 = v17 - (char *)v13;
        do
        {
          *((_DWORD *)v18 - 6) = *(_DWORD *)((char *)v18 + v19 - 24);
          *(v18 - 2) = 0LL;
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(v18 - 2) = *(_QWORD *)((char *)v18 + v19 - 16);
          *(v18 - 1) = *(_QWORD *)((char *)v18 + v19 - 8);
          *v18 = *(_QWORD *)((char *)v18 + v19);
          *(_QWORD *)((char *)v18 + v19 - 16) = 0LL;
          *(_QWORD *)((char *)v18 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + v19) = 0LL;
          v18 += 4;
        }
        while ( (char *)v18 + v19 - 24 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v13 + 3;
        v21 = v17 - (char *)v13;
        do
        {
          *((_DWORD *)v20 - 6) = *(_DWORD *)((char *)v20 + v21 - 24);
          *(v20 - 2) = 0LL;
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(v20 - 2) = *(_QWORD *)((char *)v20 + v21 - 16);
          *(v20 - 1) = *(_QWORD *)((char *)v20 + v21 - 8);
          *v20 = *(_QWORD *)((char *)v20 + v21);
          *(_QWORD *)((char *)v20 + v21 - 16) = 0LL;
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 0LL;
          v20 += 4;
        }
        while ( (char *)v20 + v21 - 24 != a2 );
        v16 = a1[1];
      }
      v27 = (char *)v13;
      if ( a2 != v16 )
      {
        v22 = v15 + 56;
        v23 = &a2[-v14] - (char *)v13;
        do
        {
          *((_DWORD *)v22 - 6) = *(_DWORD *)((char *)v22 + v23 - 56);
          *(v22 - 2) = 0LL;
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(v22 - 2) = *(_QWORD *)((char *)v22 + v23 - 48);
          *(v22 - 1) = *(_QWORD *)((char *)v22 + v23 - 40);
          *v22 = *(_QWORD *)((char *)v22 + v23 - 32);
          *(_QWORD *)((char *)v22 + v23 - 48) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 40) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 32) = 0LL;
          v22 += 4;
        }
        while ( (char *)v22 + v23 - 56 != v16 );
      }
    }
    std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Change_array(a1, v13, v8, v11, v13, -2LL);
    result = (unsigned __int64)&(*a1)[v14];
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::UserManager::SessionInformation>::_Destroy(v24, v27, v28);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(32 * v11));
    throw;
  }
  return result;
}
