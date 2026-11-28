/*
 * XREFs of PciApplyIdeHacks @ 0x1C005C2CC
 * Callers:
 *     PciApplyInitialHacks @ 0x1C0040B84 (PciApplyInitialHacks.c)
 * Callees:
 *     PciConfigureIdeController @ 0x1C001C748 (PciConfigureIdeController.c)
 *     PciSlotPresentInParentMethod @ 0x1C0057D34 (PciSlotPresentInParentMethod.c)
 */

char __fastcall PciApplyIdeHacks(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 32) == 4165 && (result = 33, *(_WORD *)(a1 + 34) == 0xC621) )
  {
    *(_BYTE *)(a1 + 39) &= 0xFAu;
  }
  else
  {
    if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext)
      && !InitSafeBootMode
      && PciSlotPresentInParentMethod(a1)
      && (*(_QWORD *)(a1 + 1352) & 0x800000000LL) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x20uLL);
    }
    result = PciConfigureIdeController(a1, 1);
    if ( result )
      _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x40uLL);
  }
  return result;
}
