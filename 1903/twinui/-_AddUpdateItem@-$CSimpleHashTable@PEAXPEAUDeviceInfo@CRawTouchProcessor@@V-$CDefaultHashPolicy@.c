/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAXAEBQEAUDeviceInfo@CRawTouchProcessor@@PEAPEAU23@@Z @ 0x1803634CC
 * Callers:
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x1803635B0 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18017BC90 (-_RehashTable@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x18017BD60 (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 */

__int64 __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy> *this,
        int key,
        void **value,
        CRawTouchProcessor::DeviceInfo **fAdd)
{
  int v4; // edx
  void **p_rgBuckets; // rdi
  unsigned __int64 cBuckets; // rdx
  unsigned int v10; // ecx
  int v11; // edx
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v12; // rax

  v4 = 0;
  p_rgBuckets = (void **)&this->_rgBuckets;
  if ( !this->_rgBuckets )
  {
    cBuckets = this->_cBuckets;
    *p_rgBuckets = 0LL;
    if ( is_mul_ok(cBuckets, 0x18uLL) )
      v4 = CTLocalAllocPolicy::Alloc(this, 64, 24 * cBuckets, p_rgBuckets);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = this->_cBuckets;
    if ( this->_cItems <= v10 >> 1 )
    {
      if ( this->_cFreedBuckets <= v10 >> 2 )
        goto LABEL_11;
      v11 = this->_cBuckets;
    }
    else
    {
      v11 = 2 * v10 - 1;
    }
    v4 = CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           this,
           v11);
LABEL_11:
    if ( v4 >= 0 )
    {
      v12 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              (CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)*p_rgBuckets,
              this->_cBuckets,
              value);
      if ( v12->_state == OCCUPIED )
      {
        return (unsigned int)-2147024809;
      }
      else
      {
        if ( v12->_state == FREED )
          --this->_cFreedBuckets;
        v12->_key = *value;
        v12->_value = *fAdd;
        v12->_state = OCCUPIED;
        ++this->_cItems;
        return 0;
      }
    }
  }
  return (unsigned int)v4;
}
