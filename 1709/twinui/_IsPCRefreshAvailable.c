/*
 * XREFs of _IsPCRefreshAvailable @ 0x1801763C0
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180174BE0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     _IsWorkStationSKU @ 0x1801764E4 (_IsWorkStationSKU.c)
 */

char __fastcall IsPCRefreshAvailable()
{
  NTSTATUS v0; // eax
  char v1; // bl
  bool v2; // al
  unsigned __int8 IsPortable; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCheckPortableOperatingSystem(&IsPortable);
  v1 = 0;
  if ( v0 == -1073741275 )
  {
    v0 = 0;
    IsPortable = 0;
  }
  if ( RtlNtStatusToDosError(v0) )
    v2 = 0;
  else
    v2 = IsPortable != 0;
  if ( !v2 && IsWorkStationSKU() )
    return 1;
  return v1;
}
