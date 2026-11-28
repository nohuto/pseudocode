/*
 * XREFs of GetNumaHighestNodeNumber @ 0x18007E080
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetNumaHighestNodeNumber(PULONG HighestNodeNumber)
{
  int v2; // eax
  ULONG ReturnLength; // [rsp+38h] [rbp+10h] BYREF
  ULONG SystemInformation; // [rsp+40h] [rbp+18h] BYREF

  v2 = NtQuerySystemInformation(SystemNumaProcessorMap, &SystemInformation, 8u, &ReturnLength);
  if ( v2 < 0 )
  {
    BaseSetLastNTError(v2);
  }
  else
  {
    if ( ReturnLength >= 4 )
    {
      *HighestNodeNumber = SystemInformation;
      return 1;
    }
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
