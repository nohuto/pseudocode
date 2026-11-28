/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18000C424
 * Callers:
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x18000C108 (--0CAppListTileFactory@@QEAA@XZ.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18009E9F0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIEx.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>(
        _QWORD *a1)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>();
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::`vftable';
  a1[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::`vftable'{for `IExtensionListTileFactory'};
  a1[2] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISimpleTileFactory>'};
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
