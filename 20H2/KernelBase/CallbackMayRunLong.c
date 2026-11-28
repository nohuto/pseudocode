/*
 * XREFs of CallbackMayRunLong @ 0x18007A4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CallbackMayRunLong(PTP_CALLBACK_INSTANCE pci)
{
  int MayRunLong; // eax

  MayRunLong = TpCallbackMayRunLong(pci);
  if ( MayRunLong >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(MayRunLong);
  return 0;
}
