/*
 * XREFs of ?EnterBroadcastMode@BroadcastDVRComponent@@UEAAJE@Z @ 0x18010C640
 * Callers:
 *     <none>
 * Callees:
 *     ?BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z @ 0x18010B2E8 (-BroadcastDVRComponent_EnterBroadcastMode@GameDVRTraceProvider@@SAXPEBG@Z.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18010E870 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x18010E984 (-IsWindowsServer@@YA_NXZ.c)
 */

__int64 __fastcall BroadcastDVRComponent::EnterBroadcastMode(BroadcastDVRComponent *this, char a2)
{
  BroadcastDVRComponent *v4; // rcx
  const unsigned __int16 *v5; // rcx

  if ( *((_BYTE *)this + 456) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v4) )
  {
    v5 = L"Enabled";
    if ( !a2 )
      v5 = L"Disabled";
    GameDVRTraceProvider::BroadcastDVRComponent_EnterBroadcastMode((const WCHAR *)v5);
    *((_BYTE *)this + 472) = 1;
    *((_BYTE *)this + 471) = a2 != 0;
  }
  return 0LL;
}
