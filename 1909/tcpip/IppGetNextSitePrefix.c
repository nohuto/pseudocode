/*
 * XREFs of IppGetNextSitePrefix @ 0x1C017CB00
 * Callers:
 *     IpGetAllSitePrefixParameters @ 0x1C017ACA0 (IpGetAllSitePrefixParameters.c)
 * Callees:
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C017C018 (IppFindSitePrefixEntryUnderSpinLock.c)
 */

__int64 __fastcall IppGetNextSitePrefix(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  KSPIN_LOCK *v4; // r14
  KIRQL v9; // r15
  unsigned int v10; // ebx

  v4 = (KSPIN_LOCK *)(a1 + 640);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 640));
  if ( IppFindSitePrefixEntryUnderSpinLock(a1, a2, a3, a4) )
    v10 = *(_QWORD *)(a3 + 8) == 0LL ? 0x8000001A : 0;
  else
    v10 = -1073741275;
  KeReleaseSpinLock(v4, v9);
  return v10;
}
