/*
 * XREFs of ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AC004
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopWindowMoveManager@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x1800AC0A4 (--$MakeAndInitialize@VVirtualDesktopWindowMoveManager@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AC160 (-InternalRelease@-$ComPtr@VVirtualDesktopWindowMoveManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopWindowMoveManager@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AC1A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800AC1A0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopWindowMoveManager_CreateInstance(
        IVirtualDesktopManagerPrivate *desktopManager,
        IVirtualDesktopCollection *desktopCollection,
        IVirtualDesktopVisibilityPolicy *visibilityPolicy,
        const _GUID *ppv,
        void **desktopManager_0)
{
  void **v5; // rdi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  IVirtualDesktopManagerPrivate *v12; // [rsp+40h] [rbp+8h] BYREF
  IVirtualDesktopCollection *v13; // [rsp+48h] [rbp+10h] BYREF
  IVirtualDesktopVisibilityPolicy *v14; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopWindowMoveManager> spThis; // [rsp+58h] [rbp+20h] BYREF

  v14 = visibilityPolicy;
  v13 = desktopCollection;
  v12 = desktopManager;
  v5 = desktopManager_0;
  spThis.ptr_ = 0LL;
  *desktopManager_0 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopWindowMoveManager>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopWindowMoveManager,VirtualDesktopWindowMoveManager,IVirtualDesktopManagerPrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &>(
         &spThis.ptr_,
         &v12,
         &v13,
         &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x99u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
      v6);
  }
  else
  {
    QueryInterface = spThis.ptr_->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopWindowMoveManager,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopWindowMoveManager,Microsoft::WRL::FtmBase>::QueryInterface(
                    spThis.ptr_,
                    &GUID_7d71a734_c5dc_4b40_8a73_180e5ad15c4f,
                    v5);
    else
      Interface = QueryInterface(spThis.ptr_, &GUID_7d71a734_c5dc_4b40_8a73_180e5ad15c4f, v5);
    v7 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x9Au,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<VirtualDesktopWindowMoveManager>::InternalRelease(&spThis);
  return v7;
}
