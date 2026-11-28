/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180292AC8
 * Callers:
 *     ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x180292600 (--_GCCrossSlideGestureProvider@@UEAAPEAXI@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802941D8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  _DWORD *v2; // rcx
  unsigned int v3; // eax
  _DWORD *v4; // r8

  v2 = *(_DWORD **)(a1 + 16);
  if ( v2 )
  {
    v3 = 0;
    if ( *(_DWORD *)(a1 + 4) )
    {
      v4 = v2;
      do
      {
        if ( v2[4 * v3] == 1 )
        {
          v2[4 * v3] = 2;
          ++*(_DWORD *)(a1 + 8);
          v2 = *(_DWORD **)(a1 + 16);
          --*(_DWORD *)a1;
          v4 = v2;
        }
        ++v3;
      }
      while ( v3 < *(_DWORD *)(a1 + 4) );
      v2 = v4;
    }
    LocalFree(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
