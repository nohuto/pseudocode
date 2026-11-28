/*
 * XREFs of PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x1C002020C
 * Callers:
 *     PciFpbpAllocateBusNumber @ 0x1C0065414 (PciFpbpAllocateBusNumber.c)
 *     PciFpbpAssignDeviceConfiguredBusNumbers @ 0x1C0065550 (PciFpbpAssignDeviceConfiguredBusNumbers.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C0065798 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpRemoveBusNumbers @ 0x1C0065BD4 (PciFpbpRemoveBusNumbers.c)
 * Callees:
 *     PciFpbGetFirstMemoryRangeStartAtHint @ 0x1C00202FC (PciFpbGetFirstMemoryRangeStartAtHint.c)
 */

__int64 __fastcall PciFpbResourceDescriptorFindNextConsecutiveRange(
        _DWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 *a3,
        char a4)
{
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  __int64 result; // rax
  _RTL_BITMAP *v9; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF
  ULONG StartingRunIndex; // [rsp+40h] [rbp+8h] BYREF

  StartingRunIndex = 0;
  v10[0] = 0LL;
  if ( *a1 == 1 )
  {
    v9 = (_RTL_BITMAP *)(a1 + 2);
    if ( a4 )
      LODWORD(result) = RtlFindLastBackwardRunClear(v9, a2, &StartingRunIndex);
    else
      LODWORD(result) = RtlFindNextForwardRunClear(v9, a2, &StartingRunIndex);
    if ( (_DWORD)result )
    {
      *a3 = StartingRunIndex;
      return (unsigned int)result;
    }
    return 0LL;
  }
  if ( (unsigned int)(*a1 - 2) > 1 || !(unsigned __int8)PciFpbGetFirstMemoryRangeStartAtHint(a1 + 2, a2, v10) )
    return 0LL;
  v6 = *(_QWORD *)(v10[0] + 24LL);
  v7 = *(_QWORD *)(v10[0] + 32LL);
  if ( a2 > v6 )
    v6 = a2;
  *a3 = v6;
  return v7 - v6 + 1;
}
