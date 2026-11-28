/*
 * XREFs of IppCleanupAddressManager @ 0x1C01848B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCleanupAddressManager(_QWORD *a1)
{
  HfDestroyFactory(a1 + 2518);
  FsbDestroyPool(a1[2517]);
  if ( a1[2521] )
  {
    HfDestroyFactory(a1 + 2522);
    FsbDestroyPool(a1[2521]);
  }
  if ( a1[2519] )
  {
    HfDestroyFactory(a1 + 2520);
    FsbDestroyPool(a1[2519]);
  }
  return FsbDestroyPool(a1[2523]);
}
