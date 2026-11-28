/*
 * XREFs of PciFindLargestBusNumberGap @ 0x1C0058C98
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C00380E0 (PciConfigureBusNumbers.c)
 *     PciCaptureBusNumbers @ 0x1C0058B08 (PciCaptureBusNumbers.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall PciFindLargestBusNumberGap(__int64 a1, _BYTE *a2)
{
  ULONG SetBits; // eax
  ULONG result; // eax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  SetBits = RtlFindSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), 1u, (unsigned __int8)*(_DWORD *)(a1 + 296) + 1);
  if ( SetBits < 0x100 )
    RtlSetBits((PRTL_BITMAP)(a1 + 304), SetBits, 256 - SetBits);
  result = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 304), &StartingIndex);
  *a2 = StartingIndex;
  return result;
}
