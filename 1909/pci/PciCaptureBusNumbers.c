/*
 * XREFs of PciCaptureBusNumbers @ 0x1C0058AF8
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C00380E0 (PciConfigureBusNumbers.c)
 * Callees:
 *     PciFindLargestBusNumberGap @ 0x1C0058C88 (PciFindLargestBusNumberGap.c)
 *     PciUpdateAncestorSubordinateBuses @ 0x1C0058D14 (PciUpdateAncestorSubordinateBuses.c)
 */

void __fastcall PciCaptureBusNumbers(__int64 a1, unsigned __int8 a2)
{
  int v2; // r14d
  unsigned int v4; // ebp
  int v6; // r12d
  unsigned __int8 LargestBusNumberGap; // r9
  unsigned __int8 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 292);
  v4 = *(unsigned __int8 *)(a1 + 296);
  v6 = a2;
  LargestBusNumberGap = PciFindLargestBusNumberGap(a1, &v8);
  if ( v8 != v2 + 1 )
    LargestBusNumberGap = 0;
  if ( LargestBusNumberGap < a2 )
    v6 = LargestBusNumberGap;
  RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 80LL), v2 + 1, (unsigned __int8)v6);
  RtlSetBits((PRTL_BITMAP)(a1 + 304), v2 + 1, (unsigned __int8)v6);
  if ( (unsigned int)(unsigned __int8)v6 + v2 > v4 )
    PciUpdateAncestorSubordinateBuses(a1, (unsigned int)(v6 + v2));
  *(_BYTE *)(a1 + 352) = v6;
}
