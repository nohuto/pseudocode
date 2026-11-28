/*
 * XREFs of sub_1800E04BC @ 0x1800E04BC
 * Callers:
 *     sub_1800DE424 @ 0x1800DE424 (sub_1800DE424.c)
 *     sub_1800DF4C4 @ 0x1800DF4C4 (sub_1800DF4C4.c)
 *     __multtenpow12 @ 0x1800DFEE8 (__multtenpow12.c)
 *     sub_1800E00F0 @ 0x1800E00F0 (sub_1800E00F0.c)
 *     sub_1800E0530 @ 0x1800E0530 (sub_1800E0530.c)
 *     sub_180108D30 @ 0x180108D30 (sub_180108D30.c)
 *     Control_RunDLLW @ 0x18023D7E0 (Control_RunDLLW.c)
 *     sub_1802B17D8 @ 0x1802B17D8 (sub_1802B17D8.c)
 *     sub_1802CE070 @ 0x1802CE070 (sub_1802CE070.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1800E04BC()
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  __int64 ProcessInformation; // [rsp+30h] [rbp-18h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
    return ProcessInformation != 0;
  return v1;
}
