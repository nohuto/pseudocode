/*
 * XREFs of ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1801A9D4C
 * Callers:
 *     ?FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801AE8FC (-FetchKnownTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@UTagDescript.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801A9934 (--$_Uninitialized_move_al_unchecked@PEAUTagDescription@EventTranscriptManager@Diagnostics@Micros.c)
 *     ?_Change_array@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@AEAAXQEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@2@_K1@Z @ 0x1801B4938 (-_Change_array@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>::emplace_back<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char *v11; // r12
  __int64 v12; // rdx
  char *v14; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v4 == v5 )
  {
    v6 = (v5 - *(_QWORD *)a1) / 72;
    if ( v6 == 0x38E38E38E38E38ELL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *(_QWORD *)a1) / 72;
    v8 = v7 >> 1;
    if ( v7 <= 0x38E38E38E38E38ELL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x48uLL);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = 9 * v6;
      *(_DWORD *)&v10[8 * v12] = *(_DWORD *)a2;
      *(_QWORD *)&v10[8 * v12 + 24] = 0LL;
      *(_QWORD *)&v10[8 * v12 + 32] = 0LL;
      *(_OWORD *)&v10[8 * v12 + 8] = *(_OWORD *)(a2 + 8);
      *(_OWORD *)&v10[8 * v12 + 24] = *(_OWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = 0LL;
      *(_QWORD *)(a2 + 32) = 7LL;
      *(_WORD *)(a2 + 8) = 0;
      *(_QWORD *)&v10[8 * v12 + 56] = 0LL;
      *(_QWORD *)&v10[8 * v12 + 64] = 0LL;
      *(_OWORD *)&v10[8 * v12 + 40] = *(_OWORD *)(a2 + 40);
      *(_OWORD *)&v10[8 * v12 + 56] = *(_OWORD *)(a2 + 56);
      *(_QWORD *)(a2 + 56) = 0LL;
      *(_QWORD *)(a2 + 64) = 7LL;
      *(_WORD *)(a2 + 40) = 0;
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EventTranscriptManager::TagDescription *,Microsoft::Diagnostics::EventTranscriptManager::TagDescription *,std::allocator<Microsoft::Diagnostics::EventTranscriptManager::TagDescription>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v10);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v14[72 * v6 + 40]);
      std::wstring::_Tidy_deallocate((__int64)&v14[72 * v6 + 8]);
      std::_Deallocate(v14, v9, 0x48uLL);
      throw;
    }
    std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    *(_DWORD *)v5 = *(_DWORD *)a2;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_OWORD *)(v5 + 8) = *(_OWORD *)(a2 + 8);
    *(_OWORD *)(v5 + 24) = *(_OWORD *)(a2 + 24);
    *(_QWORD *)(a2 + 24) = 0LL;
    *(_QWORD *)(a2 + 32) = 7LL;
    *(_WORD *)(a2 + 8) = 0;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_QWORD *)(v5 + 64) = 0LL;
    *(_OWORD *)(v5 + 40) = *(_OWORD *)(a2 + 40);
    *(_OWORD *)(v5 + 56) = *(_OWORD *)(a2 + 56);
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_QWORD *)(a2 + 64) = 7LL;
    *(_WORD *)(a2 + 40) = 0;
    *(_QWORD *)(a1 + 8) += 72LL;
  }
  return *(_QWORD *)(a1 + 8) - 72LL;
}
