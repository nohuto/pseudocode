/*
 * XREFs of ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x1800DE44C
 * Callers:
 *     WerpGetDebugger @ 0x1800DE880 (WerpGetDebugger.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800DED8C (WerpIsProcessInAeDebugExclusionList.c)
 * Callees:
 *     memset_0 @ 0x18007EA3D (memset_0.c)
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
    4177,
    InformationProcess);
  return 0LL;
}
