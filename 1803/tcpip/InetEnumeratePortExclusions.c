/*
 * XREFs of InetEnumeratePortExclusions @ 0x1C01A56F8
 * Callers:
 *     InetEnumerateAllPortExclusionObjects @ 0x1C01A55F0 (InetEnumerateAllPortExclusionObjects.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetEnumeratePortExclusions(
        PERESOURCE Resource,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5)
{
  _WORD *i; // rbx
  __int64 v10; // rcx
  int v11; // eax

  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  for ( i = Resource[1].ExclusiveWaiters; i; i = *(_WORD **)i )
  {
    v10 = *a3;
    if ( (unsigned int)v10 >= a2 )
      break;
    if ( (i[8] & 2) != 0 )
    {
      v11 = *a3;
      if ( a4 )
      {
        *(_WORD *)(a4 + 4 * v10) = i[4];
        *(_WORD *)(a4 + 4LL * *a3 + 2) = i[5] - i[4] + 1;
        v10 = *a3;
        v11 = *a3;
      }
      if ( a5 )
      {
        *(_WORD *)(a5 + 2 * v10) = i[8];
        v11 = *a3;
      }
      *a3 = v11 + 1;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return i != 0LL ? 0x105 : 0;
}
