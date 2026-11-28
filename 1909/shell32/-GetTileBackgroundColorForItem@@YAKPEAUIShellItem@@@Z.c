/*
 * XREFs of ?GetTileBackgroundColorForItem@@YAKPEAUIShellItem@@@Z @ 0x18043DFE4
 * Callers:
 *     ?GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z @ 0x1804EF31C (-GetBackgroundColorForAppUserModelId@@YAJPEBGPEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18043DB40 (-GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18043DCE0 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z @ 0x18043E0FC (-_GetTileBackgroundColorForAppItem@@YAKPEAUIShellItem@@PEAK@Z.c)
 */

__int64 __fastcall GetTileBackgroundColorForItem(struct IShellItem *a1)
{
  const struct _GUID *v2; // rdx
  int TileBackgroundColorForAppItem; // ebx
  unsigned int v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0;
  v6 = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v6);
  if ( (int)GetAppItemForDefaultHandler(a1, v2, (void **)&v6) >= 0 )
    a1 = v6;
  TileBackgroundColorForAppItem = _GetTileBackgroundColorForAppItem(a1, &v5);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v6);
  if ( TileBackgroundColorForAppItem >= 0 )
    return v5;
  else
    return CImmersiveColor::GetColor();
}
