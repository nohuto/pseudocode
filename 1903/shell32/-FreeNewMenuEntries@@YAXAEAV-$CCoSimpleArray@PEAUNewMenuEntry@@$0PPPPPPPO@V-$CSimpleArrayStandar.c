/*
 * XREFs of ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x180497324
 * Callers:
 *     ??_GStateRepoNewMenuCache@@QEAAPEAXI@Z @ 0x1804969DC (--_GStateRepoNewMenuCache@@QEAAPEAXI@Z.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1804979A0 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180497C74 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804A3DA4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18049694C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall FreeNewMenuEntries(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  NewMenuEntry *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(NewMenuEntry **)(*a1 + 8 * i);
    if ( v3 )
      NewMenuEntry::`scalar deleting destructor'(v3);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
}
