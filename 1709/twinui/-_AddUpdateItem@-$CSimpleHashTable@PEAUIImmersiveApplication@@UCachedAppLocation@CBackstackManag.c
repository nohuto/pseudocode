/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x1801C6038
 * Callers:
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x1801C6228 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_EnsureSet@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18000DCA4 (-_EnsureSet@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIImmersiveApplication@@@Z @ 0x18000DDB0 (-s_LookupEntry@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManage.c)
 *     ??4?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18005B238 (--4-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1801C66C4 (-_RehashTable@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager.c)
 */

__int64 __fastcall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy> *this,
        int key,
        IImmersiveApplication *const *value,
        const Microsoft::WRL::ComPtr<IWpnPlatform> *fAdd)
{
  int v7; // esi
  unsigned int cBuckets; // ecx
  int v9; // edx
  CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v10; // rax
  CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v11; // r15

  v7 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(this);
  if ( v7 < 0 )
    return (unsigned int)v7;
  cBuckets = this->_cBuckets;
  if ( this->_cItems <= cBuckets >> 1 )
  {
    if ( this->_cFreedBuckets <= cBuckets >> 2 )
      goto LABEL_7;
    v9 = this->_cBuckets;
  }
  else
  {
    v9 = 2 * cBuckets - 1;
  }
  v7 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         this,
         v9);
LABEL_7:
  if ( v7 >= 0 )
  {
    v10 = CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            this->_rgBuckets,
            this->_cBuckets,
            value);
    v11 = v10;
    if ( v10->_state == OCCUPIED )
    {
      v7 = 0;
      Microsoft::WRL::ComPtr<IWpnPlatform>::operator=((Microsoft::WRL::ComPtr<IWpnPlatform> *)&v10->_value, fAdd);
      v11->_value.rcApp = *(Geometry::CRect *)&fAdd[1].ptr_;
      v11->_value.rcWorkArea = *(Geometry::CRect *)&fAdd[3].ptr_;
    }
    else
    {
      if ( v10->_state == FREED )
        --this->_cFreedBuckets;
      v10->_key = *value;
      v10->_value.spImmApp.ptr_ = (IImmersiveApplication *)fAdd->ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v10->_value);
      v11->_value.rcApp = *(Geometry::CRect *)&fAdd[1].ptr_;
      v11->_value.rcWorkArea = *(Geometry::CRect *)&fAdd[3].ptr_;
      v11->_state = OCCUPIED;
      ++this->_cItems;
      return 0;
    }
  }
  return (unsigned int)v7;
}
