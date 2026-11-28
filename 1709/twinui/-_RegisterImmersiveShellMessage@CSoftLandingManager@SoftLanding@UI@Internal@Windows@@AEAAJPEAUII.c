/*
 * XREFs of ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x180085038
 * Callers:
 *     ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x180085180 (-SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvi.c)
 * Callees:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18002A1F0 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

HRESULT __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        CImmersiveWindowMessageService *pMessageService,
        const wchar_t *pszMessageName,
        Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *pMessageInfo)
{
  UINT v7; // esi
  IImmersiveWindowMessageNotification *v8; // r8
  HRESULT (__fastcall *SetSite)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *); // rax
  HRESULT v10; // eax
  HRESULT v11; // ebx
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
  dwCookie = 0;
  v8 = (IImmersiveWindowMessageNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification> & -(__int64)(this != 0LL));
  SetSite = (HRESULT (__fastcall *)(IImmersiveWindowMessageService *, unsigned int, IImmersiveWindowMessageNotification *, unsigned int *))pMessageService->SetSite;
  if ( (char *)SetSite == (char *)CImmersiveWindowMessageService::Register )
    v10 = CImmersiveWindowMessageService::Register(pMessageService, v7, v8, &dwCookie);
  else
    v10 = SetSite((IImmersiveWindowMessageService *)pMessageService, v7, v8, &dwCookie);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Fu,
      "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v10);
    return v11;
  }
  else
  {
    pMessageInfo->dwCookie = dwCookie;
    result = 0;
    pMessageInfo->uiMessage = v7;
  }
  return result;
}
