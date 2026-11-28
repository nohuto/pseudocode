/*
 * XREFs of DPA_Create @ 0x18009C610
 * Callers:
 *     ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ @ 0x18005FD70 (-RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ.c)
 *     ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ @ 0x180159544 (-_EnsureDPA@CAutoplayUIManager@@AEAAJXZ.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1802E2D00 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z @ 0x180303C10 (-AddObject@CFilterCondition@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x180314E00 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_Create(int cItemGrow)
{
  return DPA_CreateEx(cItemGrow, 0LL);
}
