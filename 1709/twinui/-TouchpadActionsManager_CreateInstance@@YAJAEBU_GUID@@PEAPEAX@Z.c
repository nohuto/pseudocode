/*
 * XREFs of ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18006E150
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18006EA0C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180021AE0 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadActionsManager@@@Z @ 0x18006E89C (--$MakeAndInitialize@VTouchpadActionsManager@@UITouchpadActionsManager@@$$V@Details@WRL@Microsof.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsManager@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006ED00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18006ED00.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsManager_CreateInstance(const _GUID *ppv, void **riid)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITouchpadActionsManager> touchpadActionsManager; // [rsp+30h] [rbp+8h] BYREF

  *riid = 0LL;
  touchpadActionsManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *)&touchpadActionsManager);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsManager,ITouchpadActionsManager,>(&touchpadActionsManager.ptr_);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9Bu,
      "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
      v3);
  }
  else
  {
    QueryInterface = touchpadActionsManager.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager>::QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsManager> *)touchpadActionsManager.ptr_,
                    &GUID_6f47a920_e6de_4062_afd5_792885356de2,
                    riid);
    else
      Interface = QueryInterface(touchpadActionsManager.ptr_, &GUID_6f47a920_e6de_4062_afd5_792885356de2, riid);
    v4 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Cu,
        "shell\\twinui\\touchpadactions\\lib\\touchpadactionsmanager.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopFactory> *)&touchpadActionsManager);
  return v4;
}
