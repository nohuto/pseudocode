/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1C016BA24
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00CFD5C (WfpAleDispatchIo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1C0242038 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x1C024C2A0 (IPsecDestroyFwdStateTokenInfo.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpAlepLookupTokenInformation @ 0x1C003F260 (WfpAlepLookupTokenInformation.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C00A50D8 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpAleReleaseTokenInformationById(unsigned __int8 *a1)
{
  struct _LOCK_STATE_EX v3; // [rsp+38h] [rbp+10h] BYREF
  ULONG_PTR v4; // [rsp+40h] [rbp+18h] BYREF
  ULONG_PTR *v5; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpUpdateHash(a1, 8u, &v4);
  v4 = (v4 << gAleNumHashEntryBits) | 4;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v3);
  WfpAlepLookupTokenInformation(a1, &v4, &v5);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v3);
  return WfpAleDecrementWaitRef((__int64)(v5 + 2));
}
