/*
 * XREFs of ?_EnsureSet@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180041C50
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@KV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBV?$ComPtr@UITransitionNotification@@@WRL@Microsoft@@PEAV234@@Z @ 0x180041B98 (-_AddUpdateItem@-$CSimpleHashTable@KV-$ComPtr@UITransitionNotification@@@WRL@Microsoft@@V-$CDefa.c)
 *     ?UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z @ 0x1803FB580 (-UnregisterForTransitionNotifications@TransitionCoordinator@@UEAAJK@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18003E960 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(
        CSimpleHashTable<unsigned long,Microsoft::WRL::ComPtr<ITransitionNotification>,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy> *this)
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
    if ( is_mul_ok(cBuckets, 0x10uLL) )
      return (unsigned int)CTLocalAllocPolicy::Alloc((void *)cBuckets, 64, 16 * cBuckets, p_rgBuckets);
    else
      return (unsigned int)-2147024362;
  }
  return v1;
}
