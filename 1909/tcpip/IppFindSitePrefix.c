/*
 * XREFs of IppFindSitePrefix @ 0x1C017BF80
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1C017ACA0 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     IppFillSitePrefixRod @ 0x1C017B810 (IppFillSitePrefixRod.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C017C018 (IppFindSitePrefixEntryUnderSpinLock.c)
 */

__int64 __fastcall IppFindSitePrefix(__int64 a1, __int64 a2, int *a3)
{
  KSPIN_LOCK *v3; // rbp
  unsigned int v7; // esi
  KIRQL v8; // r14
  __int64 SitePrefixEntryUnderSpinLock; // rax

  v3 = (KSPIN_LOCK *)(a1 + 640);
  v7 = -1073741275;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  SitePrefixEntryUnderSpinLock = IppFindSitePrefixEntryUnderSpinLock(a1, a2, 0LL, 0LL);
  if ( SitePrefixEntryUnderSpinLock )
  {
    v7 = 0;
    IppFillSitePrefixRod(SitePrefixEntryUnderSpinLock, a3);
  }
  KeReleaseSpinLock(v3, v8);
  return v7;
}
