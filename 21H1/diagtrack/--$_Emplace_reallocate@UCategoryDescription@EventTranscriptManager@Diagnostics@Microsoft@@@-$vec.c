/*
 * XREFs of ??$_Emplace_reallocate@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180250D74
 * Callers:
 *     ?FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UCategoryDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18025A80C (-FetchKnownProducerCategories@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV-$basic_string.c)
 *     ?FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18025AB24 (-FetchKnownProducers@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UProducerDe.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180099110 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@QEAU1234@0PEAU1234@AEAV?$allocator@UProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@@Z @ 0x180252D34 (--$_Uninitialized_move@PEAUProducerDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEA.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>::_Emplace_reallocate<Microsoft::Diagnostics::EventTranscriptManager::CategoryDescription>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  __int64 v11; // r13
  size_t v12; // rcx
  char *v13; // rax
  char *v14; // rdi
  char *v15; // rcx
  char *v16; // r12
  __int64 v17; // rdx
  char *v18; // r8
  __int64 v19; // rcx
  __int64 result; // rax
  __int64 v21; // [rsp+20h] [rbp-48h]
  char *v22; // [rsp+28h] [rbp-40h]
  __int64 v23; // [rsp+70h] [rbp+8h]
  unsigned __int64 v24; // [rsp+78h] [rbp+10h]
  __int64 v25; // [rsp+88h] [rbp+20h]

  v6 = (a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v10 = (v9 >> 1) + v9;
    if ( v10 < v8 )
      v10 = v8;
  }
  else
  {
    v10 = v8;
  }
  v24 = v10;
  v11 = 40 * v10;
  v12 = 40 * v10;
  if ( v10 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = v13;
  v22 = v13;
  v25 = 5 * v6;
  v15 = &v13[40 * v6];
  v16 = v15 + 40;
  v21 = (__int64)(v15 + 40);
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
    v23 = (__int64)v15;
    v17 = a1[1];
    v18 = v13;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *,Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
        v19,
        a2,
        v13);
      v23 = (__int64)v14;
      v18 = v16;
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *,Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::ProducerDescription>>(
      v19,
      v17,
      v18);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(*a1, a1[1]);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(40 * ((a1[2] - *a1) / 40)));
    }
    *a1 = (__int64)v14;
    a1[1] = (__int64)&v14[40 * v8];
    a1[2] = (__int64)&v14[v11];
    result = *a1 + 8 * v25;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(v23, v21);
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(40 * v24));
    throw;
  }
  return result;
}
