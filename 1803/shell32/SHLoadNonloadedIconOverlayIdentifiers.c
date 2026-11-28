/*
 * XREFs of SHLoadNonloadedIconOverlayIdentifiers @ 0x1801AF3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHLoadNonloadedIconOverlayIdentifiers()
{
  SHGlobalCounterIncrement(GLOBALCOUNTER_OVERLAYMANAGER);
  return 0;
}
