/*
 * XREFs of _IsPCRefreshAvailable @ 0x180128284
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127060 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     _IsWorkStationSKU @ 0x1801283D0 (_IsWorkStationSKU.c)
 */

char __fastcall IsPCRefreshAvailable()
{
  NTSTATUS v0; // eax
  char v1; // bl
  bool v2; // zf
  bool v3; // al
  unsigned __int8 IsPortable; // [rsp+30h] [rbp+8h] BYREF

  v0 = RtlCheckPortableOperatingSystem(&IsPortable);
  v1 = 0;
  if ( v0 == -1073741275 )
  {
    v0 = 0;
    IsPortable = 0;
  }
  v2 = RtlNtStatusToDosError(v0) == 0;
  v3 = 0;
  if ( v2 )
    v3 = IsPortable != 0;
  if ( !v3 && IsWorkStationSKU() )
    return 1;
  return v1;
}
