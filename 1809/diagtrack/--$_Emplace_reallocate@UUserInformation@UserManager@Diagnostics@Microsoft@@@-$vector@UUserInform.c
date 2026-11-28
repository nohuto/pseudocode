/*
 * XREFs of ??$_Emplace_reallocate@UUserInformation@UserManager@Diagnostics@Microsoft@@@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUserInformation@UserManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1800963C0
 * Callers:
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180098B58 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUserInformation@UserManager@Diagnostics@Microsoft@@_K1@Z @ 0x18009C22C (-_Change_array@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserIn.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Emplace_reallocate<Microsoft::Diagnostics::UserManager::UserInformation>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r15
  _QWORD *v15; // r8
  char *v16; // r9
  char *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 result; // rax
  void *v26; // [rsp+20h] [rbp-48h]
  _QWORD *v27; // [rsp+70h] [rbp+8h]
  __int64 v28; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 80;
  v7 = (a1[1] - *a1) / 80;
  if ( v7 == 0x333333333333333LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 80;
  v10 = v9 >> 1;
  if ( v9 <= 0x333333333333333LL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 80 * v11;
  if ( v11 > 0x333333333333333LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 10 * v6;
  v15 = &v13[v14];
  v28 = (__int64)&v13[v14 + 10];
  try
  {
    *v15 = *(_QWORD *)a3;
    v15[3] = 0LL;
    v15[4] = 0LL;
    *(_OWORD *)(v15 + 1) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v15 + 3) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    v15[7] = 0LL;
    v15[8] = 0LL;
    *(_OWORD *)(v15 + 5) = *(_OWORD *)(a3 + 40);
    *(_OWORD *)(v15 + 7) = *(_OWORD *)(a3 + 56);
    *(_QWORD *)(a3 + 56) = 0LL;
    *(_QWORD *)(a3 + 64) = 7LL;
    *(_WORD *)(a3 + 40) = 0;
    *((_DWORD *)v15 + 18) = *(_DWORD *)(a3 + 72);
    v27 = &v13[v14];
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 4;
        v19 = v17 - (char *)v13;
        do
        {
          *(v18 - 4) = *(_QWORD *)((char *)v18 + v19 - 32);
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + v19 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + v19 - 8);
          *(_QWORD *)((char *)v18 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + v19) = 7LL;
          *(_WORD *)((char *)v18 + v19 - 24) = 0;
          v18[3] = 0LL;
          v18[4] = 0LL;
          *(_OWORD *)(v18 + 1) = *(_OWORD *)((char *)v18 + v19 + 8);
          *(_OWORD *)(v18 + 3) = *(_OWORD *)((char *)v18 + v19 + 24);
          *(_QWORD *)((char *)v18 + v19 + 24) = 0LL;
          *(_QWORD *)((char *)v18 + v19 + 32) = 7LL;
          *(_WORD *)((char *)v18 + v19 + 8) = 0;
          *((_DWORD *)v18 + 10) = *(_DWORD *)((char *)v18 + v19 + 40);
          v18 += 10;
        }
        while ( (char *)v18 + v19 - 32 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v13 + 4;
        v21 = v17 - (char *)v13;
        do
        {
          *(v20 - 4) = *(_QWORD *)((char *)v20 + v21 - 32);
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + v21 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + v21 - 8);
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 7LL;
          *(_WORD *)((char *)v20 + v21 - 24) = 0;
          v20[3] = 0LL;
          v20[4] = 0LL;
          *(_OWORD *)(v20 + 1) = *(_OWORD *)((char *)v20 + v21 + 8);
          *(_OWORD *)(v20 + 3) = *(_OWORD *)((char *)v20 + v21 + 24);
          *(_QWORD *)((char *)v20 + v21 + 24) = 0LL;
          *(_QWORD *)((char *)v20 + v21 + 32) = 7LL;
          *(_WORD *)((char *)v20 + v21 + 8) = 0;
          *((_DWORD *)v20 + 10) = *(_DWORD *)((char *)v20 + v21 + 40);
          v20 += 10;
        }
        while ( (char *)v20 + v21 - 32 != a2 );
        v16 = a1[1];
      }
      v27 = v13;
      if ( a2 != v16 )
      {
        v22 = v15 + 14;
        v23 = &a2[-(v14 * 8)] - (char *)v13;
        do
        {
          *(v22 - 4) = *(_QWORD *)((char *)v22 + v23 - 112);
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 104);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 88);
          *(_QWORD *)((char *)v22 + v23 - 88) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 80) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 104) = 0;
          v22[3] = 0LL;
          v22[4] = 0LL;
          *(_OWORD *)(v22 + 1) = *(_OWORD *)((char *)v22 + v23 - 72);
          *(_OWORD *)(v22 + 3) = *(_OWORD *)((char *)v22 + v23 - 56);
          *(_QWORD *)((char *)v22 + v23 - 56) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 48) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 72) = 0;
          *((_DWORD *)v22 + 10) = *(_DWORD *)((char *)v22 + v23 - 40);
          v22 += 10;
        }
        while ( (char *)v22 + v23 - 112 != v16 );
      }
    }
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Change_array(a1, v13, v8, v11, v13, -2LL);
    result = (__int64)&(*a1)[v14 * 8];
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Destroy(v24, v27, v28);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(80 * v11));
    throw;
  }
  return result;
}
