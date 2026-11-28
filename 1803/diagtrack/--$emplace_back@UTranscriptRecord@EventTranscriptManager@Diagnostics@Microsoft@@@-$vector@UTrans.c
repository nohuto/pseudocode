/*
 * XREFs of ??$emplace_back@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1801A9F74
 * Callers:
 *     ?FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAJK_NJJJAEAV?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1801AEE00 (-FetchTranscriptRecordsPage@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_str.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801A9A10 (--$_Uninitialized_move_al_unchecked@PEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Micr.c)
 *     ?_Change_array@?$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@_K1@Z @ 0x1801B49F0 (-_Change_array@-$vector@UTranscriptRecord@EventTranscriptManager@Diagnostics@Microsoft@@V-$alloc.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char *v11; // r15
  __int64 v12; // rdx
  char *v14; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v4 == v5 )
  {
    v6 = (v5 - *(_QWORD *)a1) / 88;
    if ( v6 == 0x2E8BA2E8BA2E8BALL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *(_QWORD *)a1) / 88;
    v8 = v7 >> 1;
    if ( v7 <= 0x2E8BA2E8BA2E8BALL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x58uLL);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = 88 * v6;
      *(_DWORD *)&v10[v12] = *(_DWORD *)a2;
      *(_QWORD *)&v10[v12 + 8] = *(_QWORD *)(a2 + 8);
      *(_QWORD *)&v10[v12 + 16] = *(_QWORD *)(a2 + 16);
      *(_QWORD *)&v10[v12 + 40] = 0LL;
      *(_QWORD *)&v10[v12 + 48] = 0LL;
      *(_OWORD *)&v10[v12 + 24] = *(_OWORD *)(a2 + 24);
      *(_OWORD *)&v10[v12 + 40] = *(_OWORD *)(a2 + 40);
      *(_QWORD *)(a2 + 40) = 0LL;
      *(_QWORD *)(a2 + 48) = 7LL;
      *(_WORD *)(a2 + 24) = 0;
      *(_QWORD *)&v10[v12 + 72] = 0LL;
      *(_QWORD *)&v10[v12 + 80] = 0LL;
      *(_OWORD *)&v10[v12 + 56] = *(_OWORD *)(a2 + 56);
      *(_OWORD *)&v10[v12 + 72] = *(_OWORD *)(a2 + 72);
      *(_QWORD *)(a2 + 72) = 0LL;
      *(_QWORD *)(a2 + 80) = 7LL;
      *(_WORD *)(a2 + 56) = 0;
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v10);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v14[88 * v6 + 56]);
      std::wstring::_Tidy_deallocate((__int64)&v14[88 * v6 + 24]);
      std::_Deallocate(v14, v9, 0x58uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::EventTranscriptManager::TranscriptRecord>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    *(_DWORD *)v5 = *(_DWORD *)a2;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(v5 + 16) = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(v5 + 40) = 0LL;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_OWORD *)(v5 + 24) = *(_OWORD *)(a2 + 24);
    *(_OWORD *)(v5 + 40) = *(_OWORD *)(a2 + 40);
    *(_QWORD *)(a2 + 40) = 0LL;
    *(_QWORD *)(a2 + 48) = 7LL;
    *(_WORD *)(a2 + 24) = 0;
    *(_QWORD *)(v5 + 72) = 0LL;
    *(_QWORD *)(v5 + 80) = 0LL;
    *(_OWORD *)(v5 + 56) = *(_OWORD *)(a2 + 56);
    *(_OWORD *)(v5 + 72) = *(_OWORD *)(a2 + 72);
    *(_QWORD *)(a2 + 72) = 0LL;
    *(_QWORD *)(a2 + 80) = 7LL;
    *(_WORD *)(a2 + 56) = 0;
    *(_QWORD *)(a1 + 8) += 88LL;
  }
  return *(_QWORD *)(a1 + 8) - 88LL;
}
