/*
 * XREFs of ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x18005B468
 * Callers:
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005AD10 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        IImmersiveWindowMessageService *pMessageService,
        const wchar_t *pszMessageName,
        Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *pMessageInfo)
{
  UINT v7; // edi
  IImmersiveWindowMessageService_vtbl *v8; // rcx
  HRESULT v9; // eax
  HRESULT v10; // esi
  HRESULT result; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int dwCookie; // [rsp+58h] [rbp+20h] BYREF

  pMessageInfo->uiMessage = 0;
  pMessageInfo->dwCookie = 0;
  v7 = RegisterWindowMessageW(pszMessageName);
  if ( !v7 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x11Cu,
             "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp");
  v8 = pMessageService->__vftable;
  dwCookie = 0;
  v9 = v8->Register(
         pMessageService,
         v7,
         (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveWindowMessageNotification> > & -(__int64)(this != 0LL)),
         &dwCookie);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x11Fu, "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v9);
    return v10;
  }
  else
  {
    pMessageInfo->dwCookie = dwCookie;
    result = 0;
    pMessageInfo->uiMessage = v7;
  }
  return result;
}
