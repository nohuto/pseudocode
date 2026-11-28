/*
 * XREFs of ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@SAJPEAUHSTRING__@@@Z @ 0x1804049E0
 * Callers:
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z @ 0x1803F75E0 (-WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1804047EC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x18005EA68 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803F7AA4 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics2@Notifications@UI@Windows@@@.c)
 *     ?GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z @ 0x180402288 (-GetNotificationIdentity@@YAJPEAUHSTRING__@@PEAG_K@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(HSTRING creativeId)
{
  HRESULT v2; // eax
  int v3; // ebx
  Windows::UI::Notifications::IToastNotificationManagerStatics2 *ptr; // rbx
  HRESULT NotificationIdentity; // eax
  unsigned int v6; // edx
  unsigned __int64 v7; // r8
  Windows::UI::Notifications::IToastNotificationHistory *v8; // rdi
  HSTRING__ *hstring; // rbx
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationHistory> spToastNotificationHistory; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2> spNotificationManager; // [rsp+28h] [rbp-D8h] BYREF
  Windows::Internal::StringReference strStaticsActivation; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::StringReference v14; // [rsp+50h] [rbp-B0h] BYREF
  Windows::Internal::StringReference v15; // [rsp+70h] [rbp-90h] BYREF
  wchar_t szId[64]; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+128h] [rbp+28h]

  spNotificationManager.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &strStaticsActivation,
    (const wchar_t (*)[50])RuntimeClass_Windows_UI_Notifications_ToastNotificationManager);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2>>(
         strStaticsActivation._hstring,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics2> >)&spNotificationManager);
  v3 = v2;
  if ( v2 >= 0 )
  {
    spToastNotificationHistory.ptr_ = 0LL;
    ptr = spNotificationManager.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNotificationHistory);
    NotificationIdentity = ptr->get_History(ptr, &spToastNotificationHistory.ptr_);
    v3 = NotificationIdentity;
    if ( NotificationIdentity >= 0 )
    {
      memset_0(szId, 0, sizeof(szId));
      NotificationIdentity = GetNotificationIdentity(creativeId, szId, v7);
      v3 = NotificationIdentity;
      if ( NotificationIdentity >= 0 )
      {
        v8 = spToastNotificationHistory.ptr_;
        Windows::Internal::StringReference::_ConstructorHelper(&v14, c_szSoftLandingAppIdentity);
        hstring = v14._hstring;
        Windows::Internal::StringReference::_ConstructorHelper(&v15, szId);
        v3 = v8->RemoveGroupWithId(v8, v15._hstring, hstring);
        if ( v3 >= 0 )
          v3 = 0;
        goto LABEL_10;
      }
      v6 = 1070;
    }
    else
    {
      v6 = 1067;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      NotificationIdentity);
LABEL_10:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spToastNotificationHistory);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x428u,
    "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    v2);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNotificationManager);
  return (unsigned int)v3;
}
