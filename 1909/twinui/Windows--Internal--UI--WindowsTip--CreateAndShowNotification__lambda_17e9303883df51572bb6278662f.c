/*
 * XREFs of Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_17e9303883df51572bb6278662f5602c___ @ 0x1800C8478
 * Callers:
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DB694 (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800C8AFC (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803040C0 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1803D7348 (-RegisterEventHandlers@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIToastNotif.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_17e9303883df51572bb6278662f5602c___(
        Windows::Internal::UI::WindowsTip *this,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *a2,
        HSTRING a3,
        HSTRING a4,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a5,
        HWND a6,
        struct tagRECT *a7,
        struct tagRECT *a8,
        HSTRING a9,
        HSTRING a10,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a11,
        struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *a12,
        HSTRING a13,
        HSTRING a14,
        HSTRING a15,
        HSTRING a16,
        bool a17,
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **a18)
{
  int v22; // eax
  unsigned int v23; // ebx
  int Notification; // eax
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  HSTRING v28; // rbx
  int v29; // eax
  __int64 v30; // rdx
  HSTRING v32; // [rsp+80h] [rbp-A0h]
  struct Windows::UI::Notifications::IToastNotification **v33; // [rsp+98h] [rbp-88h]
  struct Windows::UI::Notifications::IToastNotification *v34; // [rsp+A0h] [rbp-80h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-78h] BYREF
  HSTRING v36; // [rsp+B0h] [rbp-70h] BYREF
  HSTRING v37; // [rsp+B8h] [rbp-68h]
  HSTRING v38; // [rsp+C0h] [rbp-60h]
  HSTRING v39; // [rsp+C8h] [rbp-58h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v40; // [rsp+D0h] [rbp-50h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v41; // [rsp+D8h] [rbp-48h]
  HSTRING v42; // [rsp+E0h] [rbp-40h]
  HSTRING v43; // [rsp+E8h] [rbp-38h]
  struct tagRECT *v44; // [rsp+F0h] [rbp-30h]
  struct tagRECT *v45; // [rsp+F8h] [rbp-28h]
  HWND v46; // [rsp+100h] [rbp-20h]
  HSTRING_HEADER hstringHeader; // [rsp+108h] [rbp-18h] BYREF
  __int64 v48; // [rsp+120h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+58h]

  v36 = 0LL;
  v48 = 0LL;
  v46 = a6;
  v45 = a7;
  v44 = a8;
  v43 = a9;
  v42 = a10;
  v41 = a11;
  v40 = a12;
  v39 = a13;
  v38 = a14;
  v37 = a15;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.Notifications.ToastNotificationManager",
    0x32u,
    0x31u);
  v22 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
          v48,
          &v36);
  v23 = v22;
  if ( v22 >= 0 )
  {
    v34 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    LOBYTE(v32) = (_BYTE)a16;
    Notification = Windows::Internal::UI::WindowsTip::CreateNotification(
                     this,
                     a2,
                     a3,
                     a4,
                     v36,
                     a5,
                     v46,
                     v45,
                     v44,
                     v43,
                     v42,
                     v41,
                     v40,
                     v39,
                     v38,
                     v37,
                     v32,
                     a17,
                     (bool)&v34,
                     v33);
    v23 = Notification;
    if ( Notification < 0 )
    {
      v25 = (unsigned int)Notification;
      v26 = 319LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)v25);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_16;
    }
    v27 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RegisterEventHandlers(*a18, v34);
    v23 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48D,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v27);
      v25 = v23;
      v26 = 321LL;
      goto LABEL_7;
    }
    v35 = 0LL;
    v28 = v36;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v48 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.SystemToast.WindowsTip",
      0x1Fu,
      0x1Eu);
    v29 = (*(__int64 (__fastcall **)(HSTRING, __int64, __int64 *))(*(_QWORD *)v28 + 56LL))(v28, v48, &v35);
    v23 = v29;
    if ( v29 >= 0 )
    {
      v29 = (*(__int64 (__fastcall **)(__int64, struct Windows::UI::Notifications::IToastNotification *))(*(_QWORD *)v35 + 48LL))(
              v35,
              v34);
      v23 = v29;
      if ( v29 >= 0 )
      {
        v23 = 0;
        goto LABEL_14;
      }
      v30 = 326LL;
    }
    else
    {
      v30 = 324LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v29);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x13B,
    (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (const char *)(unsigned int)v22);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
  return v23;
}
