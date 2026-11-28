/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C00A878C
 * Callers:
 *     TcpRepartitionState @ 0x1C00A8374 (TcpRepartitionState.c)
 *     TcpStartInetModule @ 0x1C00A8570 (TcpStartInetModule.c)
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C00A8CF0 (TcpPartitionShiftForProcessorCount.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  ULONG ActiveProcessorCount; // eax
  char v3; // cl
  __int64 result; // rax
  unsigned int v5; // edx
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( !a1 )
  {
    a1 = SystemInformation;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      return 256LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v3 = TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  result = 256LL;
  v5 = *((_DWORD *)a1 + 3) >> (v3 + 6);
  if ( v5 >= 0x100 )
  {
    result = v5;
    if ( v5 > 0x1000 )
      return 4096LL;
  }
  return result;
}
