/*
 * XREFs of IppCleanupAddressManager @ 0x1C0186720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCleanupAddressManager(_QWORD *a1)
{
  HfDestroyFactory(a1 + 2255);
  FsbDestroyPool(a1[2254]);
  if ( a1[2258] )
  {
    HfDestroyFactory(a1 + 2259);
    FsbDestroyPool(a1[2258]);
  }
  if ( a1[2256] )
  {
    HfDestroyFactory(a1 + 2257);
    FsbDestroyPool(a1[2256]);
  }
  return FsbDestroyPool(a1[2260]);
}
