/*
 * XREFs of CopyContext @ 0x1800A8CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CopyContext(PCONTEXT Destination, DWORD ContextFlags, PCONTEXT Source)
{
  int v3; // eax

  v3 = RtlCopyContext(Destination, ContextFlags, Source);
  if ( v3 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v3);
  return 0;
}
