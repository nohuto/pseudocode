/*
 * XREFs of ?size@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEBA_KXZ @ 0x1802621E0
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180273DF0 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<InputDialMenuItem>::size(_QWORD *a1)
{
  return (a1[1] - *a1) / 168LL;
}
