/*
 * XREFs of ?IsProtectedProcess@@YAHPEAX@Z @ 0x18007C0FC
 * Callers:
 *     AppXPostSuccessExtension @ 0x18007C020 (AppXPostSuccessExtension.c)
 * Callees:
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall IsProtectedProcess(HANDLE ProcessHandle)
{
  __int64 result; // rax
  __int64 ProcessInformation; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[64]; // [rsp+38h] [rbp-40h] BYREF

  ProcessInformation = 64LL;
  memset_0(v4, 0, 0x38uLL);
  if ( NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, &ProcessInformation, 0x40u, 0LL) < 0 )
    return 0LL;
  result = 1LL;
  if ( (v4[48] & 1) == 0 )
    return 0LL;
  return result;
}
