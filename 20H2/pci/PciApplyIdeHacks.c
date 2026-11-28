/*
 * XREFs of PciApplyIdeHacks @ 0x1C00667B0
 * Callers:
 *     PciApplyInitialHacks @ 0x1C0055130 (PciApplyInitialHacks.c)
 * Callees:
 *     PciConfigureIdeController @ 0x1C00225C4 (PciConfigureIdeController.c)
 *     PciSlotPresentInParentMethod @ 0x1C0061294 (PciSlotPresentInParentMethod.c)
 */

char __fastcall PciApplyIdeHacks(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 36) == 4165 && (result = 33, *(_WORD *)(a1 + 38) == 0xC621) )
  {
    *(_BYTE *)(a1 + 43) &= 0xFAu;
  }
  else
  {
    if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext)
      && !InitSafeBootMode
      && PciSlotPresentInParentMethod(a1)
      && (*(_QWORD *)(a1 + 1424) & 0x800000000LL) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x20uLL);
    }
    result = PciConfigureIdeController(a1, 1);
    if ( result )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x40uLL);
  }
  return result;
}
