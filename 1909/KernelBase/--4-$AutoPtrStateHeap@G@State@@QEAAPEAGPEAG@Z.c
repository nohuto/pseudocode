/*
 * XREFs of ??4?$AutoPtrStateHeap@G@State@@QEAAPEAGPEAG@Z @ 0x1800DAAA0
 * Callers:
 *     ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180023B98 (-GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180079BE0 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall State::AutoPtrStateHeap<unsigned short>::operator=(void **a1, void *a2)
{
  void *result; // rax

  result = *a1;
  if ( *a1 != a2 )
  {
    if ( result )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, result);
    *a1 = a2;
    return a2;
  }
  return result;
}
