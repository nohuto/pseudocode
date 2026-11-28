/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0127B70
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C01304C0 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 */

void __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    IppDereferenceLocalAddress(a2);
  if ( a1 )
    WfpAleDecrementWaitRef(a1 + 104);
  if ( a3 )
    _InterlockedDecrement(&gAleASyncCount);
}
