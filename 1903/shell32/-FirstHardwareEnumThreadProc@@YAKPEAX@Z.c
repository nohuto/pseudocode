/*
 * XREFs of ?FirstHardwareEnumThreadProc@@YAKPEAX@Z @ 0x180368D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180369C38 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 */

__int64 __fastcall FirstHardwareEnumThreadProc(LPVOID a1)
{
  HRESULT inited; // ebx

  inited = CoInitializeEx(0LL, 4u);
  if ( inited >= 0 )
  {
    inited = CMountPoint::_InitLocalDriveHelper();
    CoUninitialize();
  }
  return (unsigned int)inited;
}
