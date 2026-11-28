/*
 * XREFs of ?_UnregisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEAUImmersiveMessageInfo@12345@@Z @ 0x1803F788C
 * Callers:
 *     ?UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803F7500 (-UnsubscribeFromServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::_UnregisterImmersiveShellMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        IImmersiveWindowMessageService *pMessageService,
        Windows::Internal::UI::SoftLanding::CSoftLandingManager::ImmersiveMessageInfo *pMessageInfo)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = pMessageService->Unregister(pMessageService, pMessageInfo->dwCookie);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pMessageInfo->dwCookie = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x12Au,
      "shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      v4);
    return v5;
  }
}
