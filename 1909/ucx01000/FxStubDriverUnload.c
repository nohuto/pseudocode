/*
 * XREFs of FxStubDriverUnload @ 0x1C0020140
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1C002008C (-FxStubDriverUnloadCommon@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

void FxStubDriverUnload()
{
  if ( qword_1C00270C8 && qword_1C00270C8 != FxStubDriverUnload )
    qword_1C00270C8();
  FxStubDriverUnloadCommon();
}
