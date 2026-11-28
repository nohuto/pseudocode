/*
 * XREFs of FxStubDriverUnload @ 0x1C0021D90
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1C0021BEC (-FxStubDriverUnloadCommon@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_1C002A0C8 && qword_1C002A0C8 != FxStubDriverUnload )
    qword_1C002A0C8();
  FxStubDriverUnloadCommon(a1);
}
