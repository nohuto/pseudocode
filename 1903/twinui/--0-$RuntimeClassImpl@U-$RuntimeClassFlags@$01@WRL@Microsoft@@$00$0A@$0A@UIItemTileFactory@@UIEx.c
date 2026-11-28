/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18026AD40
 * Callers:
 *     ??0CallingAppHandler@@QEAA@XZ @ 0x18026B0B4 (--0CallingAppHandler@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x1802ABA34 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIItemTileFactory@@UIExtensionListTile.c)
 *     ??0CExtensionList@@QEAA@XZ @ 0x180424F48 (--0CExtensionList@@QEAA@XZ.c)
 *     ??0CExtensionListItem@@QEAA@XZ @ 0x180424FE8 (--0CExtensionListItem@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>(
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore> *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IExtensionListItemInternal,IObjectWithPropertyStore>);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithPropertyStore>);
  this->refcount_ = 1;
}
