/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18000DCA4
 * Callers:
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x18000DD14 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x1801C6038 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManag.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180021E2C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy> *this)
{
  unsigned int v1; // r8d
  void **p_rgBuckets; // r9
  unsigned __int64 cBuckets; // rcx

  v1 = 0;
  p_rgBuckets = (void **)&this->_rgBuckets;
  if ( !this->_rgBuckets )
  {
    cBuckets = this->_cBuckets;
    *p_rgBuckets = 0LL;
    if ( is_mul_ok(cBuckets, 0x38uLL) )
      return (unsigned int)CTLocalAllocPolicy::Alloc((void *)cBuckets, 0x40u, 56 * cBuckets, p_rgBuckets);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
