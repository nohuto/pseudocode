/*
 * XREFs of ??$_Emplace_reallocate@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x1802042A8
 * Callers:
 *     ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x180205680 (--$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTagDesc.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x1800450A0 (-_Change_array@-$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
        char **a1,
        char *a2,
        __int64 a3)
{
  __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdi
  size_t v12; // rcx
  char *v13; // rax
  __int64 v14; // r14
  char *v15; // r9
  char *v16; // r8
  char *v17; // rcx
  char *v18; // rdx
  __int64 v19; // rcx
  char *v20; // rdx
  __int64 v21; // rcx
  char *v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 result; // rax
  char *v26; // [rsp+20h] [rbp-48h]
  __int64 v27; // [rsp+70h] [rbp+8h]
  __int64 v28; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 72;
  v7 = (a1[1] - *a1) / 72;
  if ( v7 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 72;
  v10 = v9 >> 1;
  if ( v9 <= 0x38E38E38E38E38ELL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  else
  {
    v11 = v8;
  }
  v12 = 72 * v11;
  if ( v11 > 0x38E38E38E38E38ELL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v26 = v13;
  v14 = 72 * v6;
  v15 = &v13[v14];
  v28 = (__int64)&v13[v14 + 72];
  try
  {
    *(_DWORD *)v15 = *(_DWORD *)a3;
    *((_QWORD *)v15 + 3) = 0LL;
    *((_QWORD *)v15 + 4) = 0LL;
    *(_OWORD *)(v15 + 8) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v15 + 24) = *(_OWORD *)(a3 + 24);
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_QWORD *)(a3 + 32) = 7LL;
    *(_WORD *)(a3 + 8) = 0;
    *((_QWORD *)v15 + 7) = 0LL;
    *((_QWORD *)v15 + 8) = 0LL;
    *(_OWORD *)(v15 + 40) = *(_OWORD *)(a3 + 40);
    *(_OWORD *)(v15 + 56) = *(_OWORD *)(a3 + 56);
    *(_QWORD *)(a3 + 56) = 0LL;
    *(_QWORD *)(a3 + 64) = 7LL;
    *(_WORD *)(a3 + 40) = 0;
    v27 = (__int64)&v13[v14];
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v13 + 32;
        v19 = v17 - v13;
        do
        {
          *((_DWORD *)v18 - 8) = *(_DWORD *)&v18[v19 - 32];
          *((_QWORD *)v18 - 1) = 0LL;
          *(_QWORD *)v18 = 0LL;
          *(_OWORD *)(v18 - 24) = *(_OWORD *)&v18[v19 - 24];
          *(_OWORD *)(v18 - 8) = *(_OWORD *)&v18[v19 - 8];
          *(_QWORD *)&v18[v19 - 8] = 0LL;
          *(_QWORD *)&v18[v19] = 7LL;
          *(_WORD *)&v18[v19 - 24] = 0;
          *((_QWORD *)v18 + 3) = 0LL;
          *((_QWORD *)v18 + 4) = 0LL;
          *(_OWORD *)(v18 + 8) = *(_OWORD *)&v18[v19 + 8];
          *(_OWORD *)(v18 + 24) = *(_OWORD *)&v18[v19 + 24];
          *(_QWORD *)&v18[v19 + 24] = 0LL;
          *(_QWORD *)&v18[v19 + 32] = 7LL;
          *(_WORD *)&v18[v19 + 8] = 0;
          v18 += 72;
        }
        while ( &v18[v19 - 32] != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v13 + 32;
        v21 = v17 - v13;
        do
        {
          *((_DWORD *)v20 - 8) = *(_DWORD *)&v20[v21 - 32];
          *((_QWORD *)v20 - 1) = 0LL;
          *(_QWORD *)v20 = 0LL;
          *(_OWORD *)(v20 - 24) = *(_OWORD *)&v20[v21 - 24];
          *(_OWORD *)(v20 - 8) = *(_OWORD *)&v20[v21 - 8];
          *(_QWORD *)&v20[v21 - 8] = 0LL;
          *(_QWORD *)&v20[v21] = 7LL;
          *(_WORD *)&v20[v21 - 24] = 0;
          *((_QWORD *)v20 + 3) = 0LL;
          *((_QWORD *)v20 + 4) = 0LL;
          *(_OWORD *)(v20 + 8) = *(_OWORD *)&v20[v21 + 8];
          *(_OWORD *)(v20 + 24) = *(_OWORD *)&v20[v21 + 24];
          *(_QWORD *)&v20[v21 + 24] = 0LL;
          *(_QWORD *)&v20[v21 + 32] = 7LL;
          *(_WORD *)&v20[v21 + 8] = 0;
          v20 += 72;
        }
        while ( &v20[v21 - 32] != a2 );
        v16 = a1[1];
      }
      v27 = (__int64)v13;
      if ( a2 != v16 )
      {
        v22 = v15 + 104;
        v23 = &a2[-v14] - v13;
        do
        {
          *((_DWORD *)v22 - 8) = *(_DWORD *)&v22[v23 - 104];
          *((_QWORD *)v22 - 1) = 0LL;
          *(_QWORD *)v22 = 0LL;
          *(_OWORD *)(v22 - 24) = *(_OWORD *)&v22[v23 - 96];
          *(_OWORD *)(v22 - 8) = *(_OWORD *)&v22[v23 - 80];
          *(_QWORD *)&v22[v23 - 80] = 0LL;
          *(_QWORD *)&v22[v23 - 72] = 7LL;
          *(_WORD *)&v22[v23 - 96] = 0;
          *((_QWORD *)v22 + 3) = 0LL;
          *((_QWORD *)v22 + 4) = 0LL;
          *(_OWORD *)(v22 + 8) = *(_OWORD *)&v22[v23 - 64];
          *(_OWORD *)(v22 + 24) = *(_OWORD *)&v22[v23 - 48];
          *(_QWORD *)&v22[v23 - 48] = 0LL;
          *(_QWORD *)&v22[v23 - 40] = 7LL;
          *(_WORD *)&v22[v23 - 64] = 0;
          v22 += 72;
        }
        while ( &v22[v23 - 104] != v16 );
      }
    }
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::_Change_array(a1, v13, v8, v11);
    result = (__int64)&(*a1)[v14];
  }
  catch ( ... )
  {
    std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Destroy(v24, v27, v28);
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)(72 * v11));
    throw;
  }
  return result;
}
