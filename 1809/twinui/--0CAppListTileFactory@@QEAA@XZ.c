/*
 * XREFs of ??0CAppListTileFactory@@QEAA@XZ @ 0x18028F39C
 * Callers:
 *     ??$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18028F260 (--$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     IsComCtl32Present @ 0x1800A3600 (IsComCtl32Present.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18028F344 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTile.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803EF2D0 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

CAppListTileFactory *__fastcall CAppListTileFactory::CAppListTileFactory(CAppListTileFactory *this)
{
  char v2; // al

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>(this);
  v2 = IsComCtl32Present();
  *((_DWORD *)this + 8) = -2147024875;
  *((_DWORD *)this + 9) = 65538;
  *((_DWORD *)this + 10) = v2 == 0 ? 2 : 0;
  *((_DWORD *)this + 8) = CDUIResourceManager::InitThread(&g_DUIresmgrTileUIFactory);
  *(_QWORD *)this = &CAppListTileFactory::`vftable';
  *((_QWORD *)this + 1) = &CAppListTileFactory::`vftable'{for `IExtensionListTileFactory'};
  *((_QWORD *)this + 2) = &CAppListTileFactory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISimpleTileFactory>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 14) = 0;
  RegisterPVLBehaviorFactory();
  return this;
}
