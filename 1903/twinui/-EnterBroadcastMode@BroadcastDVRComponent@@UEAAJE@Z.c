/*
 * XREFs of ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x1801809D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowsServer@@YA_NXZ @ 0x18004E0A4 (-IsWindowsServer@@YA_NXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18004E140 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18017FA9C (-BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::EnterBroadcastMode(
        BroadcastDVRComponent *this,
        unsigned __int8 fDesktopModeEnabled)
{
  BroadcastDVRComponent *v4; // rcx
  const wchar_t *v5; // rcx

  if ( this->_fComponentInitialized && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v4) )
  {
    v5 = L"Enabled";
    if ( !fDesktopModeEnabled )
      v5 = L"Disabled";
    GameDVRTraceProvider::BroadcastDVRComponent_EnterBroadcastMode(v5);
    this->_fInBroadcastMode = 1;
    this->_fDesktopModeEnabled = fDesktopModeEnabled != 0;
  }
  return 0LL;
}
