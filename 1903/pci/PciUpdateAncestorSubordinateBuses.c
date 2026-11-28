/*
 * XREFs of PciUpdateAncestorSubordinateBuses @ 0x1C0058D24
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C00380E0 (PciConfigureBusNumbers.c)
 *     PciCaptureBusNumbers @ 0x1C0058B08 (PciCaptureBusNumbers.c)
 * Callees:
 *     PciExtendBusNumberRange @ 0x1C0058BD4 (PciExtendBusNumberRange.c)
 */

void __fastcall PciUpdateAncestorSubordinateBuses(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx

  if ( a1 )
  {
    v3 = a1;
    do
    {
      v4 = *(_QWORD *)(v3 + 144);
      if ( !v4 )
        break;
      if ( a2 <= (unsigned int)(unsigned __int8)*(_DWORD *)(v3 + 296) )
        break;
      PciExtendBusNumberRange(v4, a2);
      v3 = *(_QWORD *)(v3 + 104);
    }
    while ( v3 );
  }
}
