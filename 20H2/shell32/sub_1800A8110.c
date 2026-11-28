/*
 * XREFs of sub_1800A8110 @ 0x1800A8110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

BOOLEAN sub_1800A8110()
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1806D6858;
  v1 = 0;
  if ( qword_1806D6858 )
    return RtlDllShutdownInProgress();
  ModuleHandleW = qword_1806D6888;
  if ( !qword_1806D6888 )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    qword_1806D6888 = ModuleHandleW;
  }
  RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
  qword_1806D6858 = (__int64)RtlDllShutdownInProgress;
  if ( RtlDllShutdownInProgress )
    return RtlDllShutdownInProgress();
  return v1;
}
