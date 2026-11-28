/*
 * XREFs of ?GetSortedVisibleCandItems@DictUdx@TaihangCore@@QEBAXAEAV?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@@Z @ 0x180254CF8
 * Callers:
 *     ?ExportFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@AEAAJPEBG0PEAW4ExportResultType@@@Z @ 0x1800499E0 (-ExportFile@CCHSPinyinIME_ExportSelfLearnedPhrases@DataModel@SystemSettings@@AEAAJPEBG0PEAW4Expo.c)
 *     ?HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageItem@Storage@Windows@@@Z @ 0x18013D4B0 (-HandleFile@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@EEAAJPEAUIStorageIt.c)
 * Callees:
 *     std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___ @ 0x180253A6C (std--_Sort_TaihangCore--UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___.c)
 *     ?push_back@?$vector@UUDXENTRY@TaihangCore@@V?$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@QEAAXAEBUUDXENTRY@TaihangCore@@@Z @ 0x180256064 (-push_back@-$vector@UUDXENTRY@TaihangCore@@V-$allocator@UUDXENTRY@TaihangCore@@@std@@@std@@QEAAX.c)
 */

unsigned __int64 __fastcall TaihangCore::DictUdx::GetSortedVisibleCandItems(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v5; // r8
  unsigned int v6; // edi
  __int64 v7; // rbx
  unsigned __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 )
  {
    v5 = *(unsigned int *)(v2 + 12);
    v6 = 0;
    v7 = v2 - 60 * v5 + 1209216;
    if ( (_DWORD)v5 )
    {
      do
      {
        if ( *(_BYTE *)(v7 + 11) != 0xAA )
          std::vector<TaihangCore::UDXENTRY>::push_back(a2, v7);
        ++v6;
        v7 += 60LL;
      }
      while ( v6 < *(_DWORD *)(*(_QWORD *)(a1 + 8) + 12LL) );
    }
    return std::_Sort_TaihangCore::UDXENTRY_____ptr64___int64__lambda_34669804b8f82ac46a73a3da123f9182___(
             *a2,
             a2[1],
             (a2[1] - *a2) / 60,
             0);
  }
  return result;
}
