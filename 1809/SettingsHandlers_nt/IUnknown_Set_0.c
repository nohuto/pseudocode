/*
 * XREFs of IUnknown_Set_0 @ 0x18001ACDE
 * Callers:
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180214500 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180216B10 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180216D30 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall IUnknown_Set_0(IUnknown **ppunk, IUnknown *punk)
{
  IUnknown_Set(ppunk, punk);
}
