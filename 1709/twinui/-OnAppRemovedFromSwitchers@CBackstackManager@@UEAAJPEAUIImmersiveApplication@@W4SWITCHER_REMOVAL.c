/*
 * XREFs of ?OnAppRemovedFromSwitchers@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@@Z @ 0x1801C5B80
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAUIImmersiveApplication@@@Z @ 0x18000DD14 (-DeleteItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@.c)
 */

__int64 __fastcall CBackstackManager::OnAppRemovedFromSwitchers(
        CBackstackManager *this,
        IImmersiveApplication *pApp,
        SWITCHER_REMOVAL_REASON __formal)
{
  IImmersiveApplication *key; // [rsp+38h] [rbp+10h] BYREF

  key = pApp;
  CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
    (CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->_rgPublish._celem,
    &key);
  return 0LL;
}
