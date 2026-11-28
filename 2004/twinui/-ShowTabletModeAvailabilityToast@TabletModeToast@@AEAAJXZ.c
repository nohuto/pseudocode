/*
 * XREFs of ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1803C1B50
 * Callers:
 *     _lambda_b6c379d3619d16ead42cacb71046f103_::operator() @ 0x1803C0960 (_lambda_b6c379d3619d16ead42cacb71046f103_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180026850 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x18009A334 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18013C5CC (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802D2EF8 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802D2F3C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ @ 0x1803C1338 (-IncreaseTabletModeAvailabilityToastCount@TabletModeToast@@AEAAXXZ.c)
 *     ?SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@Z @ 0x1803C1968 (-SetXmlInnerTextFromResource@TabletModeToast@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBGI@.c)
 */

__int64 __fastcall TabletModeToast::ShowTabletModeAvailabilityToast(TabletModeToast *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  __int64 v3; // rbx
  int v4; // eax
  TabletModeToast *v5; // rcx
  __int64 v6; // rdx
  TabletModeToast *v7; // rcx
  __int64 v8; // rbx
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  TabletModeToast *v15; // rcx
  struct Windows::Data::Xml::Dom::IXmlDocument *v17; // [rsp+20h] [rbp-19h] BYREF
  __int64 v18; // [rsp+28h] [rbp-11h] BYREF
  __int64 v19; // [rsp+30h] [rbp-9h] BYREF
  __int64 v20; // [rsp+38h] [rbp-1h] BYREF
  __int64 v21; // [rsp+40h] [rbp+7h] BYREF
  HSTRING v22[4]; // [rsp+48h] [rbp+Fh] BYREF
  HSTRING string; // [rsp+68h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v20 = 0LL;
  Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
  v1 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
         (__int64)string,
         &v20);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v17 = 0LL;
    v3 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, struct Windows::Data::Xml::Dom::IXmlDocument **))(*(_QWORD *)v3 + 64LL))(
           v3,
           5LL,
           &v17);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 359LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v4);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      goto LABEL_24;
    }
    v4 = TabletModeToast::SetXmlInnerTextFromResource(
           v5,
           v17,
           (const WCHAR *)L"/toast/visual/binding/text[number(@id)='1']",
           0x3016u);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 361LL;
      goto LABEL_9;
    }
    v4 = TabletModeToast::SetXmlInnerTextFromResource(
           v7,
           v17,
           (const WCHAR *)L"/toast/visual/binding/text[number(@id)='2']",
           0x3017u);
    v2 = v4;
    if ( v4 < 0 )
    {
      v6 = 362LL;
      goto LABEL_9;
    }
    v19 = 0LL;
    v8 = v20;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    Windows::Internal::StringReference::_ConstructorHelper(
      (Windows::Internal::StringReference *)v22,
      (const WCHAR *)TabletModeToast::s_appId);
    v9 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, v22[0], &v19);
    v2 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16D,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v9);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      goto LABEL_23;
    }
    v21 = 0LL;
    v10 = (__int64 *)Windows::Internal::StringReference::StringReference(
                       v22,
                       L"Windows.UI.Notifications.ToastNotification");
    v11 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            *v10,
            &v21);
    v2 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x170,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v11);
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_22;
    }
    v18 = 0LL;
    v12 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v13 = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, __int64 *))(*(_QWORD *)v12 + 48LL))(
            v12,
            v17,
            &v18);
    v2 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 48LL))(v19, v18);
      v2 = v13;
      if ( v13 >= 0 )
      {
        TabletModeToast::IncreaseTabletModeAvailabilityToastCount(v15);
        v2 = 0;
        goto LABEL_20;
      }
      v14 = 372LL;
    }
    else
    {
      v14 = 371LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v13);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x164,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v1);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return v2;
}
