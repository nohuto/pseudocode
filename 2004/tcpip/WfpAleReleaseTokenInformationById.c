/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C013EBA8
 * Callers:
 *     WfpAleDispatchIo @ 0x1C014037C (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C023EBA4 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C02499D0 (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpAlepLookupTokenInformation @ 0x1C000F8C4 (WfpAlepLookupTokenInformation.c)
 *     WfpAleDecrementWaitRef @ 0x1C0049244 (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0074680 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00747B0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C009BB24 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleReleaseTokenInformationById(unsigned __int8 *a1)
{
  struct _LOCK_STATE_EX v3; // [rsp+38h] [rbp+18h] BYREF
  ULONG_PTR v4; // [rsp+40h] [rbp+20h] BYREF
  ULONG_PTR *v5; // [rsp+48h] [rbp+28h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpUpdateHash(a1, 8u, &v4);
  v4 = (v4 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
  WfpAlepLookupTokenInformation(a1, &v4, &v5);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
  return WfpAleDecrementWaitRef((__int64)(v5 + 2));
}
