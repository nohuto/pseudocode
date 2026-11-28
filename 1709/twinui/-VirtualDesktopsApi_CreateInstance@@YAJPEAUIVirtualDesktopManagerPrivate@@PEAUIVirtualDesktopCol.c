/*
 * XREFs of ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180069958
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 * Callees:
 *     ??$MakeAndInitialize@VVirtualDesktopsApi@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopsApi@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopWindowMoveManager@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x180069A08 (--$MakeAndInitialize@VVirtualDesktopsApi@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtu.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopsApi@@@WRL@Microsoft@@IEAAKXZ @ 0x180069AC0 (-InternalRelease@-$ComPtr@VVirtualDesktopsApi@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIVirtualDesktopManager@@UIVirtualDesktopsApiInternal@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180069B00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180069B00.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopsApi_CreateInstance(
        IVirtualDesktopManagerPrivate *pDesktopManager,
        IVirtualDesktopCollection *pDesktopCollection,
        IVirtualDesktopVisibilityPolicy *pDesktopVisibilityPolicy,
        IVirtualDesktopWindowMoveManager *pWindowMoveManager,
        IVirtualDesktopLock *pLock,
        const _GUID *ppv,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopManager,IVirtualDesktopsApiInternal,Microsoft::WRL::FtmBase> *spThis)
{
  void **v7; // rdi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  HRESULT Interface; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  IVirtualDesktopManagerPrivate *v14; // [rsp+50h] [rbp+20h] BYREF
  IVirtualDesktopCollection *v15; // [rsp+58h] [rbp+28h] BYREF
  IVirtualDesktopVisibilityPolicy *v16; // [rsp+60h] [rbp+30h] BYREF
  IVirtualDesktopWindowMoveManager *v17; // [rsp+68h] [rbp+38h] BYREF

  v17 = pWindowMoveManager;
  v16 = pDesktopVisibilityPolicy;
  v15 = pDesktopCollection;
  v14 = pDesktopManager;
  v7 = (void **)&spThis->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IVirtualDesktopManager,IVirtualDesktopsApiInternal,Microsoft::WRL::FtmBase>::IVirtualDesktopManager::IUnknown::__vftable;
  spThis = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopsApi>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopsApi> *)&spThis);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopsApi,VirtualDesktopsApi,IVirtualDesktopManagerPrivate * &,IVirtualDesktopCollection * &,IVirtualDesktopVisibilityPolicy * &,IVirtualDesktopWindowMoveManager * &,IVirtualDesktopLock * &>(
         (VirtualDesktopsApi **)&spThis,
         &v14,
         &v15,
         &v16,
         &v17,
         &pLock);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x77u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
      v8);
  }
  else
  {
    QueryInterface = spThis->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopManager,IVirtualDesktopsApiInternal,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopManager,IVirtualDesktopsApiInternal,Microsoft::WRL::FtmBase>::QueryInterface(
                    spThis,
                    &GUID_56b835c4_6024_4967_9907_c350814eca0e,
                    v7);
    else
      Interface = QueryInterface(spThis, &GUID_56b835c4_6024_4967_9907_c350814eca0e, v7);
    v9 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x78u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopapi.cpp",
        Interface);
  }
  Microsoft::WRL::ComPtr<VirtualDesktopsApi>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopsApi> *)&spThis);
  return v9;
}
