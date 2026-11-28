/*
 * XREFs of ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x1800F9BA0
 * Callers:
 *     WerpGetDebugger @ 0x1800FA03C (WerpGetDebugger.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800FA728 (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

__int64 __fastcall WerpIsProtectedProcess(void *a1)
{
  NTSTATUS InformationProcess; // eax
  _QWORD ProcessInformation[7]; // [rsp+30h] [rbp-48h] BYREF
  int v4; // [rsp+68h] [rbp-10h]

  memset_0(ProcessInformation, 0, 0x40uLL);
  ProcessInformation[0] = 64LL;
  InformationProcess = NtQueryInformationProcess(
                         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                         ProcessBasicInformation,
                         ProcessInformation,
                         0x40u,
                         0LL);
  if ( InformationProcess >= 0 )
    return v4 & 1;
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed with status: 0x%x\n",
    4176,
    InformationProcess);
  return 0LL;
}
