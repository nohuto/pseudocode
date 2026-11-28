/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C00B882C
 * Callers:
 *     TcpRepartitionState @ 0x1C00B83F4 (TcpRepartitionState.c)
 *     TcpStartInetModule @ 0x1C00B85E0 (TcpStartInetModule.c)
 *     TcpCheckSynDropRateValue @ 0x1C00E30DC (TcpCheckSynDropRateValue.c)
 * Callees:
 *     TcpPartitionShiftForProcessorCount @ 0x1C00B8DC8 (TcpPartitionShiftForProcessorCount.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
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
  if ( SynRcvdLimitSet )
    return (unsigned int)SynRcvdLimit;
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
