/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18000FA88
 * Callers:
 *     ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x18000F820 (--_GCRawTouchProcessor@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy> *this)
{
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rcx
  __int64 i; // rdx

  rgBuckets = this->_rgBuckets;
  if ( rgBuckets )
  {
    for ( i = 0LL; (unsigned int)i < this->_cBuckets; i = (unsigned int)(i + 1) )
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
