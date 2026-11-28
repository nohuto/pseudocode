/*
 * XREFs of ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1C001CE4C
 * Callers:
 *     DriverEntry_0 @ 0x1C001CEB0 (DriverEntry_0.c)
 *     FxStubDriverMiniportUnload @ 0x1C001CFE0 (FxStubDriverMiniportUnload.c)
 *     FxStubDriverUnload @ 0x1C001CFF0 (FxStubDriverUnload.c)
 * Callees:
 *     ?FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z @ 0x1C001D174 (-FxStubUnbindClasses@@YAXPEAU_WDF_BIND_INFO@@@Z.c)
 */

void FxStubDriverUnloadCommon(void)
{
  FxStubUnbindClasses((struct _WDF_BIND_INFO *)&unk_1C0021000);
  WdfVersionUnbind_0(&DestinationString, &unk_1C0021000, WdfDriverGlobals);
}
