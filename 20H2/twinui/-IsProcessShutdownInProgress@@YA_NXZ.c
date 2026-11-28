/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803E1FE0
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802E2004 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     GetProcAddress_0 @ 0x1800B771D (GetProcAddress_0.c)
 *     GetModuleHandleW_0 @ 0x1800B7735 (GetModuleHandleW_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

char IsProcessShutdownInProgress(void)
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW_0; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1805A0CE8;
  v1 = 0;
  if ( qword_1805A0CE8 )
    return RtlDllShutdownInProgress() != 0;
  ModuleHandleW_0 = GetModuleHandleW_0(L"ntdll.dll");
  if ( ModuleHandleW_0 )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress_0(ModuleHandleW_0, "RtlDllShutdownInProgress");
    qword_1805A0CE8 = (__int64)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1805A0CE8;
  }
  if ( RtlDllShutdownInProgress )
    return RtlDllShutdownInProgress() != 0;
  return v1;
}
