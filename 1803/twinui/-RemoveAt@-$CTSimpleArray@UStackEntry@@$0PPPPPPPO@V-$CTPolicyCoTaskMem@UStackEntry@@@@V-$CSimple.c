/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x180332E94
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_195bdc8aea0e6360304a9d540db502c1___::Invoke @ 0x180032B40 (CAsyncCallbackWithLambda__lambda_195bdc8aea0e6360304a9d540db502c1___--Invoke.c)
 *     ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180032DB0 (-OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEA.c)
 *     ?OnBackStackUpdated@BackStack@@AEAAJXZ @ 0x1800978D0 (-OnBackStackUpdated@BackStack@@AEAAJXZ.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180331E34 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ @ 0x180331F8C (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AEAAJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z @ 0x180332208 (-FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803327F4 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x180332B04 (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 * Callees:
 *     ??_GStackEntry@@QEAAPEAXI@Z @ 0x18032F3D0 (--_GStackEntry@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3 * a2;
  StackEntry::`scalar deleting destructor'((StackEntry *)(*a1 + 24 * a2));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
  {
    memmove((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
    v6 = a1[1];
  }
  a1[1] = v6 - 1;
  return 0LL;
}
