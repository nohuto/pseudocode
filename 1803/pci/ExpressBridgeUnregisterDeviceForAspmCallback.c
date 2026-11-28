/*
 * XREFs of ExpressBridgeUnregisterDeviceForAspmCallback @ 0x1C0042634
 * Callers:
 *     PciDestroyDevice @ 0x1C00070B4 (PciDestroyDevice.c)
 * Callees:
 *     ExpressBridgeUnregisterAspmPolicyCallback @ 0x1C004F99C (ExpressBridgeUnregisterAspmPolicyCallback.c)
 */

__int64 __fastcall ExpressBridgeUnregisterDeviceForAspmCallback(__int64 a1)
{
  __int64 v2; // rdx

  if ( (*(_DWORD *)(a1 + 96) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 32);
    if ( ((*(_DWORD *)v2 - 4) & 0xFFFFFFFD) == 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 1332));
      *(_DWORD *)(a1 + 96) &= ~2u;
      ExpressBridgeUnregisterAspmPolicyCallback(a1, v2 + 1336);
    }
  }
  return 0LL;
}
