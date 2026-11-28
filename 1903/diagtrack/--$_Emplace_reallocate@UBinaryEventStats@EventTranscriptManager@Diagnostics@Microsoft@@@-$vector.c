/*
 * XREFs of ??$_Emplace_reallocate@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x18020E44C
 * Callers:
 *     ??$emplace_back@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1802107D0 (--$emplace_back@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UBinar.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x18022246C (-_Change_array@-$vector@UBinaryEventStats@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>(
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
  _QWORD *v15; // rdx
  char *v16; // r8
  char *v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // r8
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 result; // rax
  void *v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+60h] [rbp+8h]
  __int64 v28; // [rsp+78h] [rbp+20h]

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
    v15[2] = 0LL;
    v15[3] = 0LL;
    *(_OWORD *)v15 = *(_OWORD *)a3;
    *((_OWORD *)v15 + 1) = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 24) = 7LL;
    *(_WORD *)a3 = 0;
    v15[6] = 0LL;
    v15[7] = 0LL;
    *((_OWORD *)v15 + 2) = *(_OWORD *)(a3 + 32);
    *((_OWORD *)v15 + 3) = *(_OWORD *)(a3 + 48);
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_QWORD *)(a3 + 56) = 7LL;
    *(_WORD *)(a3 + 32) = 0;
    *((_DWORD *)v15 + 16) = *(_DWORD *)(a3 + 64);
    v15[9] = *(_QWORD *)(a3 + 72);
    v27 = (__int64)&v13[v14];
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 7;
        v19 = v17 - (char *)v13;
        do
        {
          *(v18 - 5) = 0LL;
          *(v18 - 4) = 0LL;
          *(_OWORD *)(v18 - 7) = *(_OWORD *)((char *)v18 + v19 - 56);
          *(_OWORD *)(v18 - 5) = *(_OWORD *)((char *)v18 + v19 - 40);
          *(_QWORD *)((char *)v18 + v19 - 40) = 0LL;
          *(_QWORD *)((char *)v18 + v19 - 32) = 7LL;
          *(_WORD *)((char *)v18 + v19 - 56) = 0;
          *(v18 - 1) = 0LL;
          *v18 = 0LL;
          *(_OWORD *)(v18 - 3) = *(_OWORD *)((char *)v18 + v19 - 24);
          *(_OWORD *)(v18 - 1) = *(_OWORD *)((char *)v18 + v19 - 8);
          *(_QWORD *)((char *)v18 + v19 - 8) = 0LL;
          *(_QWORD *)((char *)v18 + v19) = 7LL;
          *(_WORD *)((char *)v18 + v19 - 24) = 0;
          *((_DWORD *)v18 + 2) = *(_DWORD *)((char *)v18 + v19 + 8);
          v18[2] = *(_QWORD *)((char *)v18 + v19 + 16);
          v18 += 10;
        }
        while ( (char *)v18 + v19 - 56 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v13 + 7;
        v21 = v17 - (char *)v13;
        do
        {
          *(v20 - 5) = 0LL;
          *(v20 - 4) = 0LL;
          *(_OWORD *)(v20 - 7) = *(_OWORD *)((char *)v20 + v21 - 56);
          *(_OWORD *)(v20 - 5) = *(_OWORD *)((char *)v20 + v21 - 40);
          *(_QWORD *)((char *)v20 + v21 - 40) = 0LL;
          *(_QWORD *)((char *)v20 + v21 - 32) = 7LL;
          *(_WORD *)((char *)v20 + v21 - 56) = 0;
          *(v20 - 1) = 0LL;
          *v20 = 0LL;
          *(_OWORD *)(v20 - 3) = *(_OWORD *)((char *)v20 + v21 - 24);
          *(_OWORD *)(v20 - 1) = *(_OWORD *)((char *)v20 + v21 - 8);
          *(_QWORD *)((char *)v20 + v21 - 8) = 0LL;
          *(_QWORD *)((char *)v20 + v21) = 7LL;
          *(_WORD *)((char *)v20 + v21 - 24) = 0;
          *((_DWORD *)v20 + 2) = *(_DWORD *)((char *)v20 + v21 + 8);
          v20[2] = *(_QWORD *)((char *)v20 + v21 + 16);
          v20 += 10;
        }
        while ( (char *)v20 + v21 - 56 != a2 );
        v16 = a1[1];
      }
      v27 = (__int64)v13;
      if ( a2 != v16 )
      {
        v22 = v15 + 17;
        v23 = &a2[-(v14 * 8)] - (char *)v13;
        do
        {
          *(v22 - 5) = 0LL;
          *(v22 - 4) = 0LL;
          *(_OWORD *)(v22 - 7) = *(_OWORD *)((char *)v22 + v23 - 136);
          *(_OWORD *)(v22 - 5) = *(_OWORD *)((char *)v22 + v23 - 120);
          *(_QWORD *)((char *)v22 + v23 - 120) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 112) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 136) = 0;
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 104);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 88);
          *(_QWORD *)((char *)v22 + v23 - 88) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 80) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 104) = 0;
          *((_DWORD *)v22 + 2) = *(_DWORD *)((char *)v22 + v23 - 72);
          v22[2] = *(_QWORD *)((char *)v22 + v23 - 64);
          v22 += 10;
        }
        while ( (char *)v22 + v23 - 136 != v16 );
      }
    }
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Change_array(
      a1,
      v13,
      v8,
      v11,
      v13,
      -2LL);
    result = (__int64)&(*a1)[v14 * 8];
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::BinaryEventStats>::_Destroy(v24, v27, v28);
    std::_Deallocate<16,0>(v26, 80 * v11);
    throw;
  }
  return result;
}
