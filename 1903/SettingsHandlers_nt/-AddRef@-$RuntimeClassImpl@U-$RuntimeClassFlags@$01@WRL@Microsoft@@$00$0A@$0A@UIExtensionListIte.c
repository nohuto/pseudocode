/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180014310
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800A4510 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@U.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionList@@UIExtensionListInternal@@UIObjectArray@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800A4520 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_1800A4520.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800A4530 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_1800A4530.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x1800A4540 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExt_ea_1800A4540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionListItem,IExtensionListItemInternal,IObjectWithPropertyStore>::AddRef(
        __int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
}
