/*
 * XREFs of ??0TranslateResetEvent@@QAE@ABU0@@Z @ 0x69BC747B
 * Callers:
 *     ??$_Add@ABUTranslateResetEvent@@@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEJABUTranslateResetEvent@@PAI@Z @ 0x69BC6CA2 (--$_Add@ABUTranslateResetEvent@@@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLoc.c)
 *     ?OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@Z @ 0x69BCA4E0 (-OnAsyncResetTaskComplete@CObservableItemCollection@@UAGJIIJPAV-$CLocalSimpleArray@UTranslateRes.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 */

TranslateResetEvent *__thiscall TranslateResetEvent::TranslateResetEvent(
        TranslateResetEvent *this,
        const struct TranslateResetEvent *a2)
{
  int *v3; // ecx

  *(_DWORD *)this = *(_DWORD *)a2;
  v3 = (int *)((char *)this + 8);
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  *v3 = *((_DWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v3);
  return this;
}
