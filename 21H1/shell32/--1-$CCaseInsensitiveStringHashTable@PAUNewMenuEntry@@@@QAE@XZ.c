/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@QAE@XZ @ 0x69C71189
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ @ 0x69C722E0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AAEJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXXZ @ 0x698E4283 (-RemoveAll@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Enum@PBV_lambda_32aa88012bd4aca253550380fc6a55ba_@@@?$CSimpleHashTable@PBGPAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEHP6GHPBV_lambda_32aa88012bd4aca253550380fc6a55ba_@@ABQBGAAPAUNewMenuEntry@@@Z0@Z @ 0x69C70E15 (--$Enum@PBV_lambda_32aa88012bd4aca253550380fc6a55ba_@@@-$CSimpleHashTable@PBGPAUNewMenuEntry@@VC.c)
 */

char *__thiscall CCaseInsensitiveStringHashTable<NewMenuEntry *>::~CCaseInsensitiveStringHashTable<NewMenuEntry *>(
        _DWORD *this)
{
  char *v3; // [esp+8h] [ebp-18h] BYREF
  char v4; // [esp+Fh] [ebp-11h] BYREF
  int v5; // [esp+1Ch] [ebp-4h]

  v5 = 0;
  v3 = &v4;
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::Enum<_lambda_32aa88012bd4aca253550380fc6a55ba_ const *>(
    this,
    (int)this,
    (int)&v3);
  CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(this);
  LOBYTE(v5) = 1;
  return CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(this);
}
