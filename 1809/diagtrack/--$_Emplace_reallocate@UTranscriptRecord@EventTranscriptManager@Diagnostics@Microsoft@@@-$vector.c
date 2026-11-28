/*
 * XREFs of ??$_Emplace_reallocate@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802045F4
 * Callers:
 *     ??$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180205700 (--$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTrans.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x180210680 (-_Change_array@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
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
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 result; // rax
  void *v26; // [rsp+20h] [rbp-38h]
  __int64 v27; // [rsp+60h] [rbp+8h]
  __int64 v28; // [rsp+78h] [rbp+20h]

  v6 = (a2 - *a1) / 88;
  v7 = (a1[1] - *a1) / 88;
  if ( v7 == 0x2E8BA2E8BA2E8BALL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 88;
  v10 = v9 >> 1;
  if ( v9 <= 0x2E8BA2E8BA2E8BALL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 88 * v11;
  if ( v11 > 0x2E8BA2E8BA2E8BALL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 11 * v6;
  v15 = &v13[v14];
  v28 = (__int64)&v13[v14 + 11];
  try
  {
    *(_DWORD *)v15 = *(_DWORD *)a3;
    v15[1] = *(_QWORD *)(a3 + 8);
    v15[2] = *(_QWORD *)(a3 + 16);
    v15[5] = 0LL;
    v15[6] = 0LL;
    *(_OWORD *)(v15 + 3) = *(_OWORD *)(a3 + 24);
    *(_OWORD *)(v15 + 5) = *(_OWORD *)(a3 + 40);
    *(_QWORD *)(a3 + 40) = 0LL;
    *(_QWORD *)(a3 + 48) = 7LL;
    *(_WORD *)(a3 + 24) = 0;
    v15[9] = 0LL;
    v15[10] = 0LL;
    *(_OWORD *)(v15 + 7) = *(_OWORD *)(a3 + 56);
    *(_OWORD *)(v15 + 9) = *(_OWORD *)(a3 + 72);
    *(_QWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 80) = 7LL;
    *(_WORD *)(a3 + 56) = 0;
    v27 = (__int64)&v13[v14];
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 6;
        v19 = v17 - (char *)v13;
        do
        {
          *((_DWORD *)v18 - 12) = *(_DWORD *)((char *)v18 + v19 - 48);
          *(v18 - 5) = *(_QWORD *)((char *)v18 + v19 - 40);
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
          v18 += 11;
        }
        while ( (char *)v18 + v19 - 48 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v13 + 6;
        v21 = v17 - (char *)v13;
        do
        {
          *((_DWORD *)v20 - 12) = *(_DWORD *)((char *)v20 + v21 - 48);
          *(v20 - 5) = *(_QWORD *)((char *)v20 + v21 - 40);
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
          v20 += 11;
        }
        while ( (char *)v20 + v21 - 48 != a2 );
        v16 = a1[1];
      }
      v27 = (__int64)v13;
      if ( a2 != v16 )
      {
        v22 = v15 + 17;
        v23 = &a2[-(v14 * 8)] - (char *)v13;
        do
        {
          *((_DWORD *)v22 - 12) = *(_DWORD *)((char *)v22 + v23 - 136);
          *(v22 - 5) = *(_QWORD *)((char *)v22 + v23 - 128);
          *(v22 - 4) = *(_QWORD *)((char *)v22 + v23 - 120);
          *(v22 - 1) = 0LL;
          *v22 = 0LL;
          *(_OWORD *)(v22 - 3) = *(_OWORD *)((char *)v22 + v23 - 112);
          *(_OWORD *)(v22 - 1) = *(_OWORD *)((char *)v22 + v23 - 96);
          *(_QWORD *)((char *)v22 + v23 - 96) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 88) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 112) = 0;
          v22[3] = 0LL;
          v22[4] = 0LL;
          *(_OWORD *)(v22 + 1) = *(_OWORD *)((char *)v22 + v23 - 80);
          *(_OWORD *)(v22 + 3) = *(_OWORD *)((char *)v22 + v23 - 64);
          *(_QWORD *)((char *)v22 + v23 - 64) = 0LL;
          *(_QWORD *)((char *)v22 + v23 - 56) = 7LL;
          *(_WORD *)((char *)v22 + v23 - 80) = 0;
          v22 += 11;
        }
        while ( (char *)v22 + v23 - 136 != v16 );
      }
    }
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(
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
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Destroy(v24, v27, v28);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(88 * v11));
    throw;
  }
  return result;
}
