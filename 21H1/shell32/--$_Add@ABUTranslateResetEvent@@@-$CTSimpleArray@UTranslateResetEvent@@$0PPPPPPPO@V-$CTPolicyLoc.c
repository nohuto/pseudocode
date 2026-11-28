/*
 * XREFs of ??$_Add@ABUTranslateResetEvent@@@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEJABUTranslateResetEvent@@PAI@Z @ 0x69BC6CA2
 * Callers:
 *     ?ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemCollectionSink@@PAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x69BCAE5A (-ProcessResetEvent@@YGXIIPAUINotificationDispatcher@@PAUIItemCollection@@PAVCObservableItemColle.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QAEJII@Z @ 0x69AC1E67 (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ??0TranslateResetEvent@@QAE@ABU0@@Z @ 0x69BC747B (--0TranslateResetEvent@@QAE@ABU0@@Z.c)
 */

int __userpurge CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_Add<TranslateResetEvent const &>@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        struct TranslateResetEvent *a3,
        int a4)
{
  int v5; // edi
  int v6; // eax
  TranslateResetEvent *v7; // ecx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<TranslateResetEvent,4294967294,CTPolicyLocalMem<TranslateResetEvent>,CSimpleArrayStandardCompareHelper<TranslateResetEvent>,CSimpleArrayStandardMergeHelper<TranslateResetEvent>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               (unsigned int)a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    ++a1[1];
    v7 = (TranslateResetEvent *)(12 * a1[1] + *a1 - 12);
    if ( v7 )
      TranslateResetEvent::TranslateResetEvent(v7, a3);
  }
  return v5;
}
