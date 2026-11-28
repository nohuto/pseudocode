/*
 * XREFs of ??0HashBucket@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAA@AEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@@Z @ 0x180159948
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManager@@V?$CDefaultHashPolicy@PEAUIImmersiveApplication@@@@V?$CDefaultKeyCompare@PEAUIImmersiveApplication@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveApplication@@AEBUCachedAppLocation@CBackstackManager@@PEAU34@@Z @ 0x18015A7A0 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveApplication@@UCachedAppLocation@CBackstackManag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18008F8A4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CSimpleHashTable<IImmersiveApplication *,CBackstackManager::CachedAppLocation,CDefaultHashPolicy<IImmersiveApplication *>,CDefaultKeyCompare<IImmersiveApplication *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket::HashBucket(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = *a2;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a3;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)(a1 + 16));
  result = a1;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a3 + 8);
  *(_OWORD *)(a1 + 40) = *(_OWORD *)(a3 + 24);
  *(_DWORD *)a1 = 1;
  return result;
}
