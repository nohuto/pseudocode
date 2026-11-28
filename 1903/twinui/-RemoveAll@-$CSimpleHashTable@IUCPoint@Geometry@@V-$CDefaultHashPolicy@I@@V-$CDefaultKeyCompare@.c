/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802AF168
 * Callers:
 *     ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x1802AECB0 (--_GCCrossSlideGestureProvider@@UEAAPEAXI@Z.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802B0878 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy> *this)
{
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rcx
  unsigned int i; // edx

  rgBuckets = this->_rgBuckets;
  if ( rgBuckets )
  {
    for ( i = 0; i < this->_cBuckets; ++i )
    {
      if ( rgBuckets[i]._state == OCCUPIED )
      {
        rgBuckets[i]._state = FREED;
        ++this->_cFreedBuckets;
        --this->_cItems;
        rgBuckets = this->_rgBuckets;
      }
    }
    LocalFree(rgBuckets);
    this->_rgBuckets = 0LL;
  }
  this->_cItems = 0;
}
