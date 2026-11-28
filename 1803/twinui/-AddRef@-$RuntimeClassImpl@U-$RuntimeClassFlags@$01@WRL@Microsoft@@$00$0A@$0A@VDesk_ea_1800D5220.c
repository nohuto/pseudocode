/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800D5220
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WBI@EAAKXZ @ 0x180068BE0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecut.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WCA@EAAKXZ @ 0x180068BF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesk_ea_180068BF0.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WCI@EAAKXZ @ 0x180068C00 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesk_ea_180068C00.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WDA@EAAKXZ @ 0x180068C10 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesk_ea_180068C10.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WJA@EAAKXZ @ 0x180068C20 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesk_ea_180068C20.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesktopAppXExecuteCommandBase@@@Details@WRL@Microsoft@@WJI@EAAKXZ @ 0x180068C30 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VDesk_ea_180068C30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,DesktopAppXExecuteCommandBase>::InternalAddRef(a1 - 16);
}
