/*
 * XREFs of PciDoNotEnumerate @ 0x1C000A9AC
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     PciDoNotEnumerateHeadlessSerialDevice @ 0x1C000AA20 (PciDoNotEnumerateHeadlessSerialDevice.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0046F94 (PciIsNonHotplugBridgeWithNoChildren.c)
 */

bool __fastcall PciDoNotEnumerate(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v4; // ecx
  int v5; // edx
  char v6; // al
  unsigned int v7; // ecx

  if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext && *(_QWORD *)(a1 + 80) == *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) )
  {
    if ( *(_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceContext == 1413563479 )
    {
      v4 = *(_DWORD *)(a1 + 24);
      if ( (_BYTE)v4 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 42)
        && (unsigned __int16)(v4 >> 8) == *((_WORD *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 20) )
      {
        v5 = *(_DWORD *)(a1 + 28);
        if ( (*(_BYTE *)(a1 + 28) & 0x1F) == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 43) )
        {
          v6 = *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 44);
          goto LABEL_16;
        }
      }
    }
    else if ( *(_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceContext == 1414677591 )
    {
      v7 = *(_DWORD *)(a1 + 24);
      if ( (_BYTE)v7 == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 64)
        && (unsigned __int16)(v7 >> 8) == *((unsigned __int8 *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 67)
        && __PAIR32__(*(_WORD *)(a1 + 32), *(_WORD *)(a1 + 34)) == *((_DWORD *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 15) )
      {
        v5 = *(_DWORD *)(a1 + 28);
        if ( (*(_BYTE *)(a1 + 28) & 0x1F) == *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 65) )
        {
          v6 = *((_BYTE *)WPP_MAIN_CB.Queue.Wcb.DeviceContext + 66);
LABEL_16:
          if ( (unsigned __int8)v5 >> 5 == v6 )
            return 1;
        }
      }
    }
  }
  v2 = *(_QWORD *)(a1 + 1344);
  if ( (v2 & 8) == 0
    && ((v2 & 0x1000) == 0 || (*(_DWORD *)(a1 + 28) & 0x1Fu) < 0x10)
    && (*(_WORD *)(a1 + 32) != 0x8086 || *(_WORD *)(a1 + 34) != 8 || *(_BYTE *)(a1 + 37) != 0xFF)
    && *(_BYTE *)(a1 + 44) <= 2u
    && !(unsigned __int8)PciDoNotEnumerateHeadlessSerialDevice(a1) )
  {
    return (unsigned __int8)PciIsNonHotplugBridgeWithNoChildren(a1) != 0;
  }
  return 1;
}
