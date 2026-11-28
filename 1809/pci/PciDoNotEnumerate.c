/*
 * XREFs of PciDoNotEnumerate @ 0x1C0005E80
 * Callers:
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 * Callees:
 *     PciDoNotEnumerateHeadlessSerialDevice @ 0x1C0005EF4 (PciDoNotEnumerateHeadlessSerialDevice.c)
 *     PciIsNonHotplugBridgeWithNoChildren @ 0x1C0041BE8 (PciIsNonHotplugBridgeWithNoChildren.c)
 */

char __fastcall PciDoNotEnumerate(__int64 a1)
{
  __int64 v2; // rax
  char result; // al
  unsigned int v4; // ecx
  int v5; // edx
  char v6; // al
  unsigned int v7; // ecx

  if ( !*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters
    || *(_QWORD *)(a1 + 80) != *(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) )
  {
    goto LABEL_2;
  }
  if ( **(_DWORD **)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters == 1413563479 )
  {
    v4 = *(_DWORD *)(a1 + 24);
    if ( (_BYTE)v4 != *(_BYTE *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 42LL) )
      goto LABEL_2;
    if ( (unsigned __int16)(v4 >> 8) != *(_WORD *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 40LL) )
      goto LABEL_2;
    v5 = *(_DWORD *)(a1 + 28);
    if ( (*(_BYTE *)(a1 + 28) & 0x1F) != *(_BYTE *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 43LL) )
      goto LABEL_2;
    v6 = *(_BYTE *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 44LL);
  }
  else
  {
    if ( **(_DWORD **)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters != 1414677591 )
      goto LABEL_2;
    v7 = *(_DWORD *)(a1 + 24);
    if ( (_BYTE)v7 != *(_BYTE *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 64LL) )
      goto LABEL_2;
    if ( (unsigned __int16)(v7 >> 8) != *(unsigned __int8 *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters
                                                           + 67LL) )
      goto LABEL_2;
    if ( __PAIR32__(*(_WORD *)(a1 + 32), *(_WORD *)(a1 + 34)) != *(_DWORD *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters
                                                                           + 60LL) )
      goto LABEL_2;
    v5 = *(_DWORD *)(a1 + 28);
    if ( (*(_BYTE *)(a1 + 28) & 0x1F) != *(_BYTE *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 65LL) )
      goto LABEL_2;
    v6 = *(_BYTE *)(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 66LL);
  }
  if ( (unsigned __int8)v5 >> 5 == v6 )
    return 1;
LABEL_2:
  v2 = *(_QWORD *)(a1 + 1352);
  if ( (v2 & 8) != 0 || (v2 & 0x1000) != 0 && (*(_DWORD *)(a1 + 28) & 0x1Fu) >= 0x10 )
    return 1;
  if ( *(_WORD *)(a1 + 32) == 0x8086 && *(_WORD *)(a1 + 34) == 8 && *(_BYTE *)(a1 + 37) == 0xFF )
    return 1;
  if ( *(_BYTE *)(a1 + 44) > 2u )
    return 1;
  if ( (unsigned __int8)PciDoNotEnumerateHeadlessSerialDevice(a1) )
    return 1;
  result = PciIsNonHotplugBridgeWithNoChildren(a1);
  if ( result )
    return 1;
  return result;
}
