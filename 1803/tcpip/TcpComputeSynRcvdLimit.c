/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C00EDE88
 * Callers:
 *     TcpStartInetModule @ 0x1C00EE2F0 (TcpStartInetModule.c)
 *     TcpRepartitionState @ 0x1C00FEBF8 (TcpRepartitionState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     TcpPartitionShiftForProcessorCount @ 0x1C00FE894 (TcpPartitionShiftForProcessorCount.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  _BYTE *v1; // rbx
  __int64 result; // rax
  ULONG ActiveProcessorCount; // eax
  char v4; // cl
  unsigned int v5; // edx
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  v1 = a1;
  if ( !a1 )
  {
    v1 = SystemInformation;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      return 256LL;
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v4 = TcpPartitionShiftForProcessorCount(ActiveProcessorCount);
  result = 256LL;
  v5 = *((_DWORD *)v1 + 3) >> (v4 + 6);
  if ( v5 >= 0x100 )
  {
    result = v5;
    if ( v5 > 0x1000 )
      return 4096LL;
  }
  return result;
}
