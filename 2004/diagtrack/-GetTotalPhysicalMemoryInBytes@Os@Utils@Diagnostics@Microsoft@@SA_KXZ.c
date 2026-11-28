/*
 * XREFs of ?GetTotalPhysicalMemoryInBytes@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180145294
 * Callers:
 *     ?CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18014500C (-CalculateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

DWORDLONG Microsoft::Diagnostics::Utils::Os::GetTotalPhysicalMemoryInBytes(void)
{
  BOOL v0; // eax
  _MEMORYSTATUSEX Buffer; // [rsp+20h] [rbp-58h] BYREF

  memset_0(&Buffer, 0, sizeof(Buffer));
  Buffer.dwLength = 64;
  v0 = GlobalMemoryStatusEx(&Buffer);
  return Buffer.ullTotalPhys & -(__int64)v0;
}
