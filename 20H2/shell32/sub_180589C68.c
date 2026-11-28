/*
 * XREFs of sub_180589C68 @ 0x180589C68
 * Callers:
 *     sub_180568D30 @ 0x180568D30 (sub_180568D30.c)
 *     sub_180568DC4 @ 0x180568DC4 (sub_180568DC4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool sub_180589C68()
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1806DB210;
  v1 = 0;
  if ( qword_1806DB210 )
    return RtlDllShutdownInProgress() != 0;
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  if ( ModuleHandleW )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
    qword_1806DB210 = (__int64)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_1806DB210;
  }
  if ( RtlDllShutdownInProgress )
    return RtlDllShutdownInProgress() != 0;
  return v1;
}
