/*
 * XREFs of FxStubDriverUnload @ 0x1C001CFF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x1C0002290 (_guard_check_icall_nop.c)
 */

void __fastcall FxStubDriverUnload(__int64 a1)
{
  if ( Csq && Csq != (struct _IO_CSQ *)FxStubDriverUnload )
    ((void (__fastcall *)(__int64))Csq)(a1);
  FxStubDriverUnloadCommon();
}
