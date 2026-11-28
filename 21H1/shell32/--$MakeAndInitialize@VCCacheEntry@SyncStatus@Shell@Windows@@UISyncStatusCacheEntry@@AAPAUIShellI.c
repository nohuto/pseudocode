/*
 * XREFs of ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Z @ 0x698E36BA
 * Callers:
 *     ?_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x698D3912 (-_CreateCacheEntry@CSyncIntegrationManager@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@123@ABU_GUID@@PAPAX@Z @ 0x698D4F77 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCach.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCacheEntry@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698E3750 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncStatusCache.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x698E37A3 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QAEJPAUIShellItem@@PAUIPropertySto.c)
 *     ??0CCacheEntry@SyncStatus@Shell@Windows@@QAE@XZ @ 0x698E38BB (--0CCacheEntry@SyncStatus@Shell@Windows@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
        _DWORD *a1,
        struct IShellItem **a2,
        struct IPropertyStore **a3)
{
  Windows::Shell::SyncStatus::CCacheEntry *v5; // eax
  int v6; // esi
  Windows::Shell::SyncStatus::CCacheEntry *v7; // edi

  *a1 = 0;
  v5 = (Windows::Shell::SyncStatus::CCacheEntry *)operator new(0x58u, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
    return -2147024882;
  v7 = (Windows::Shell::SyncStatus::CCacheEntry *)Windows::Shell::SyncStatus::CCacheEntry::CCacheEntry(v5);
  v6 = Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>>(
           v7,
           a1);
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncStatusCacheEntry>::Release(v7);
  return v6;
}
