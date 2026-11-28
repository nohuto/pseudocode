/*
 * XREFs of PciArbitrateRequirementInsideBridgeWindow @ 0x1C0055CF0
 * Callers:
 *     PciBridgeGetRequirementsForDevice @ 0x1C0058188 (PciBridgeGetRequirementsForDevice.c)
 * Callees:
 *     PciIsFixedRequirement @ 0x1C000B018 (PciIsFixedRequirement.c)
 *     PciRequirementInsideWindow @ 0x1C0055FF0 (PciRequirementInsideWindow.c)
 */

bool __fastcall PciArbitrateRequirementInsideBridgeWindow(
        __int64 a1,
        __int64 a2,
        struct _IO_RESOURCE_DESCRIPTOR *a3,
        unsigned int a4)
{
  char v5; // si
  __int64 v6; // r8
  unsigned __int8 Type; // cl
  unsigned __int16 Flags; // ax
  unsigned int i; // ebp

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 144);
  if ( !v6 )
    return 1;
  if ( *(_BYTE *)(v6 + 12) == 2 )
    return *(void **)(a2 + 8) == WPP_MAIN_CB.Dpc.DpcData;
  if ( (*(_DWORD *)(v6 + 916) & 4) == 0 )
    return 1;
  if ( *(void **)(a2 + 8) != WPP_MAIN_CB.Dpc.DpcData )
    return 0;
  Type = a3->Type;
  if ( Type != 1 )
    goto LABEL_12;
  if ( !*(_BYTE *)(v6 + 80) && (a3->Flags & 0x180) != 0 )
  {
    v5 = 1;
LABEL_12:
    if ( ((Type - 3) & 0xFB) == 0 )
    {
      Flags = a3->Flags;
      if ( (Flags & 0xC0) != 0 && (!*(_BYTE *)(v6 + 16) || (Flags & 4) != 0 && !*(_BYTE *)(v6 + 48)) )
        v5 = 1;
    }
  }
  for ( i = 0; i < a4; ++a3 )
  {
    if ( ((a3->Type - 1) & 0xF9) == 0 && a3->Type != 5 && PciIsFixedRequirement(a3) )
    {
      if ( a3->Type == 1 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 696LL, a3) )
        v5 = 1;
      if ( ((a3->Type - 3) & 0xFB) == 0
        && ((unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 656LL, a3)
         || (a3->Flags & 4) != 0 && (unsigned __int8)PciRequirementInsideWindow(*(_QWORD *)(a1 + 144) + 676LL, a3)) )
      {
        v5 = 1;
      }
      if ( v5 )
        break;
    }
    ++i;
  }
  return v5;
}
