/*
 * XREFs of sub_1400226A0 @ 0x1400226A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400226F0 @ 0x1400226F0 (sub_1400226F0.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

BOOLEAN sub_1400226A0()
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v1; // bl
  HMODULE v3; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1400AA0D8;
  v1 = 0;
  if ( qword_1400AA0D8 )
    return RtlDllShutdownInProgress();
  v3 = (HMODULE)sub_1400226F0();
  RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(v3, "RtlDllShutdownInProgress");
  qword_1400AA0D8 = (__int64)RtlDllShutdownInProgress;
  if ( RtlDllShutdownInProgress )
    return RtlDllShutdownInProgress();
  return v1;
}
