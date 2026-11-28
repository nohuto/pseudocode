/*
 * XREFs of WfpReleaseSmallReadLock @ 0x1C00B0E0C
 * Callers:
 *     WfpIpv4InterfaceChangeCallback @ 0x1C00B0DA0 (WfpIpv4InterfaceChangeCallback.c)
 *     WfpQueryForSingleProfile @ 0x1C01C0BE4 (WfpQueryForSingleProfile.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C0C88 (WfpQueryRealNextHopInterface.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseSmallReadLock(__int64 a1, __int64 a2)
{
  _DWORD *v3; // rcx
  KIRQL v4; // cl

  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  v4 = *(_BYTE *)(a2 + 24);
  _InterlockedDecrement(&dword_1C0201A78);
  KeLowerIrql(v4);
}
