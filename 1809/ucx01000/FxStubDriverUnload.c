/*
 * XREFs of FxStubDriverUnload @ 0x1C001E530
 * Callers:
 *     <none>
 * Callees:
 *     ?FxStubDriverUnloadCommon@@YAXXZ @ 0x1C001E47C (-FxStubDriverUnloadCommon@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

void FxStubDriverUnload()
{
  if ( qword_1C00250C8 && qword_1C00250C8 != FxStubDriverUnload )
    qword_1C00250C8();
  FxStubDriverUnloadCommon();
}
