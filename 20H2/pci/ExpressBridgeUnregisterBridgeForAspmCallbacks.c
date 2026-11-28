/*
 * XREFs of ExpressBridgeUnregisterBridgeForAspmCallbacks @ 0x1C005E79C
 * Callers:
 *     ExpressDestroyVirtualBridge @ 0x1C001E270 (ExpressDestroyVirtualBridge.c)
 *     ExpressBridgeUnregisterDeviceForAspmCallbacks @ 0x1C0055A20 (ExpressBridgeUnregisterDeviceForAspmCallbacks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressBridgeUnregisterBridgeForAspmCallbacks(__int64 a1)
{
  unsigned __int32 v2; // ebx
  void *v3; // rcx
  NTSTATUS v4; // eax
  void *v5; // rcx
  NTSTATUS v6; // eax

  v2 = 0;
  v3 = *(void **)(a1 + 1776);
  if ( v3 )
  {
    v4 = PoUnregisterPowerSettingCallback(v3);
    *(_QWORD *)(a1 + 1776) = 0LL;
    v2 = v4;
  }
  v5 = *(void **)(a1 + 1784);
  if ( v5 )
  {
    v6 = PoUnregisterPowerSettingCallback(v5);
    *(_QWORD *)(a1 + 1784) = 0LL;
    if ( v6 < 0 )
      return (unsigned __int32)v6;
  }
  return v2;
}
