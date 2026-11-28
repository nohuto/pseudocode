/*
 * XREFs of ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800AF554
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x180044B70 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ??_GStateRepoNewMenuCache@@QEAAPEAXI@Z @ 0x1804BCE50 (--_GStateRepoNewMenuCache@@QEAAPEAXI@Z.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1804BD618 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     wil::details::lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___::_lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___ @ 0x1804C20C8 (wil--details--lambda_call__lambda_9ddba5a541bf7beb39655203dfda86cf___--_lambda_call__lambda_9ddb.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804C94A4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800AF5A0 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 */

void __fastcall FreeNewMenuEntries(_QWORD *a1, unsigned int a2)
{
  unsigned __int64 i; // rdi
  NewMenuEntry *v4; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v4 = *(NewMenuEntry **)(*a1 + 8 * i);
    if ( v4 )
      NewMenuEntry::`scalar deleting destructor'(v4, a2);
  }
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((__int64)a1);
}
