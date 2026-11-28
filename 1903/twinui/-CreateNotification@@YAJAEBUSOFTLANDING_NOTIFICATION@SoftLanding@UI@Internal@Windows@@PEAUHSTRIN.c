/*
 * XREFs of ?CreateNotification@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUIToastNotificationManagerStatics@Notifications@35@PEAUHWND__@@PEAUtagRECT@@411PEAUSOFTLANDING_BUTTON@2345@5111PEAPEAUIToastNotification@835@@Z @ 0x1803D9A98
 * Callers:
 *     CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___ @ 0x1803D7E88 (CreateAndShowNotification__lambda_5213b1e80e1c4a139c33ba4b54a01be2___.c)
 *     CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___ @ 0x1803D8078 (CreateAndShowNotification__lambda_691680fe2cf87e23ec7be8ab24be241e___.c)
 *     CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___ @ 0x1803D82E4 (CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18013C5E8 (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18030501C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803CD178 (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803D7BE4 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@Z @ 0x1803DAB50 (-SetNotificationIdentity@@YAJPEAUIToastNotification@Notifications@UI@Windows@@_NPEAUHSTRING__@@@.c)
 *     ?UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplateType@SoftLanding@UI@Internal@5@PEAUHWND__@@PEBUtagRECT@@41111111@Z @ 0x1803DBBA0 (-UpdateSoftLandingMetadata@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEBG11W4SoftLandingTemplat.c)
 *     ?UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@5@PEAUHSTRING__@@_N@Z @ 0x1803DBE9C (-UpdateToastTemplateWithData@@YAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@AEBUSOFTLANDING_NOTIFICA.c)
 */

__int64 __fastcall CreateNotification(
        Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *notification,
        HSTRING creativeId,
        Windows::UI::Notifications::IToastNotificationManagerStatics *pNotificationManager,
        HWND__ *hWndTarget,
        tagRECT *prcTarget,
        tagRECT *prcEdgeWeight,
        HSTRING__ *anchorUri,
        HSTRING anchorText,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2,
        HSTRING rating,
        HSTRING subtitle,
        HSTRING imageBgColor,
        Windows::UI::Notifications::IToastNotification **ppNotification)
{
  BOOL v14; // r14d
  HSTRING__ *Content; // rcx
  int v17; // ebx
  int v18; // edi
  HSTRING__ *ImageUri; // rcx
  HRESULT updated; // eax
  unsigned int v21; // ebx
  unsigned int v22; // edx
  int *v23; // rsi
  wchar_t *v24; // r14
  HSTRING__ *v25; // rcx
  HRESULT v26; // eax
  wchar_t *v27; // rbx
  HSTRING__ *v28; // rcx
  HRESULT v29; // eax
  HRESULT v30; // eax
  wchar_t *StringRawBuffer; // rax
  const wchar_t *v32; // rsi
  const wchar_t *button1Label; // r13
  const wchar_t *v34; // r12
  const wchar_t *v35; // r15
  const wchar_t *v36; // r14
  Windows::Data::Xml::Dom::IXmlDocument *ptr; // rbx
  const wchar_t *v38; // rax
  HRESULT v39; // eax
  Windows::UI::Notifications::IToastNotificationFactory *v40; // rbx
  HRESULT v41; // eax
  unsigned int v42; // edx
  Windows::UI::Notifications::IToastNotification *v43; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> spNotification; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> spContent; // [rsp+88h] [rbp-78h] BYREF
  wchar_t *id; // [rsp+90h] [rbp-70h] BYREF
  int v48; // [rsp+98h] [rbp-68h]
  HSTRING string; // [rsp+A0h] [rbp-60h]
  wchar_t *v50; // [rsp+A8h] [rbp-58h]
  int *left; // [rsp+B0h] [rbp-50h]
  Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v52; // [rsp+B8h] [rbp-48h]
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> spToastFactory; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING__ *button2Uri; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING__ *button1Uri; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t *v56; // [rsp+D8h] [rbp-28h]
  wchar_t *v57; // [rsp+E0h] [rbp-20h]
  tagRECT *v58; // [rsp+E8h] [rbp-18h]
  HWND__ *hWnd; // [rsp+F0h] [rbp-10h]
  HSTRING v60; // [rsp+F8h] [rbp-8h]
  HSTRING v61; // [rsp+100h] [rbp+0h]
  HSTRING__ *anchorClickUri; // [rsp+108h] [rbp+8h] BYREF
  Windows::UI::Notifications::IToastNotification **v63; // [rsp+110h] [rbp+10h]
  Windows::Internal::StringReference strFactory; // [rsp+118h] [rbp+18h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v14 = 1;
  left = &prcTarget->left;
  v58 = prcEdgeWeight;
  v61 = anchorText;
  id = (wchar_t *)button1;
  v50 = (wchar_t *)button2;
  v52 = notification;
  Content = notification->Content;
  v60 = rating;
  v63 = ppNotification;
  hWnd = hWndTarget;
  string = creativeId;
  v48 = 1;
  if ( Content && WindowsGetStringLen(Content) )
  {
    v17 = 1;
    v18 = 5;
  }
  else
  {
    v17 = 0;
    v18 = 4;
  }
  ImageUri = v52->ImageUri;
  if ( !ImageUri || !WindowsGetStringLen(ImageUri) )
    v17 = v18;
  spContent.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContent);
  updated = pNotificationManager->GetTemplateContent(
              pNotificationManager,
              (Windows::UI::Notifications::ToastTemplateType)v17,
              (Windows::Data::Xml::Dom::IXmlDocument **)&spContent);
  v21 = updated;
  if ( updated >= 0 )
  {
    v23 = left;
    if ( !hWnd || !left || !v58 )
    {
      LOBYTE(v14) = 0;
      v48 = v14;
    }
    updated = UpdateToastTemplateWithData(spContent.ptr_, v52, string, v14);
    v21 = updated;
    if ( updated < 0 )
    {
      v22 = 869;
      goto LABEL_53;
    }
    if ( v14 )
    {
      v24 = id;
      button1Uri = 0LL;
      v25 = (HSTRING__ *)*((_QWORD *)id + 1);
      if ( v25 )
      {
        v26 = UriEscapeString(v25, &button1Uri);
        if ( v26 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x36Cu,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v26);
      }
      v27 = v50;
      button2Uri = 0LL;
      v28 = (HSTRING__ *)*((_QWORD *)v50 + 1);
      if ( v28 )
      {
        v29 = UriEscapeString(v28, &button2Uri);
        if ( v29 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x372u,
            "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v29);
      }
      v30 = UriEscapeString(anchorUri, &anchorClickUri);
      if ( v30 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x376u,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v30);
      id = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
      SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
        (const wchar_t **)&id,
        v23,
        v23 + 1,
        v23 + 2,
        v23 + 3);
      if ( imageBgColor )
        StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(imageBgColor, 0LL);
      else
        StringRawBuffer = L"transparent";
      v56 = StringRawBuffer;
      v32 = pszStatus;
      if ( subtitle )
        v57 = (wchar_t *)WindowsGetStringRawBuffer(subtitle, 0LL);
      else
        v57 = (wchar_t *)pszStatus;
      if ( v60 )
        v50 = (wchar_t *)WindowsGetStringRawBuffer(v60, 0LL);
      else
        v50 = (wchar_t *)pszStatus;
      if ( *(_QWORD *)v27 )
        id = (wchar_t *)WindowsGetStringRawBuffer(*(HSTRING *)v27, 0LL);
      else
        id = (wchar_t *)pszStatus;
      if ( *(_QWORD *)v24 )
        button1Label = WindowsGetStringRawBuffer(*(HSTRING *)v24, 0LL);
      else
        button1Label = pszStatus;
      if ( v61 )
        v34 = WindowsGetStringRawBuffer(v61, 0LL);
      else
        v34 = pszStatus;
      if ( anchorClickUri )
        v35 = WindowsGetStringRawBuffer(anchorClickUri, 0LL);
      else
        v35 = pszStatus;
      if ( button2Uri )
        v36 = WindowsGetStringRawBuffer(button2Uri, 0LL);
      else
        v36 = pszStatus;
      if ( button1Uri )
        v32 = WindowsGetStringRawBuffer(button1Uri, 0LL);
      ptr = spContent.ptr_;
      v38 = WindowsGetStringRawBuffer(string, 0LL);
      updated = UpdateSoftLandingMetadata(
                  ptr,
                  v38,
                  v32,
                  v36,
                  v52->Template,
                  hWnd,
                  (const tagRECT *)left,
                  v58,
                  v35,
                  v34,
                  button1Label,
                  id,
                  v50,
                  v57,
                  v56);
      v21 = updated;
      if ( updated < 0 )
      {
        v22 = 902;
        goto LABEL_53;
      }
      LOBYTE(v14) = v48;
    }
    spToastFactory.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      &strFactory,
      (const wchar_t (*)[43])RuntimeClass_Windows_UI_Notifications_ToastNotification);
    v39 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            strFactory._hstring,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&spToastFactory);
    v21 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x38Bu,
        "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v39);
LABEL_64:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spToastFactory);
      goto LABEL_65;
    }
    spNotification.ptr_ = 0LL;
    v40 = spToastFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
    v41 = v40->CreateToastNotification(v40, spContent.ptr_, &spNotification.ptr_);
    v21 = v41;
    if ( v41 >= 0 )
    {
      v41 = SetNotificationIdentity(spNotification.ptr_, v14, string);
      v21 = v41;
      if ( v41 >= 0 )
      {
        v43 = spNotification.ptr_;
        spNotification.ptr_ = 0LL;
        v21 = 0;
        *v63 = v43;
        goto LABEL_63;
      }
      v42 = 912;
    }
    else
    {
      v42 = 910;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v42, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v41);
LABEL_63:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spNotification);
    goto LABEL_64;
  }
  v22 = 865;
LABEL_53:
  wil::details::in1diag3::Return_Hr(retaddr, v22, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", updated);
LABEL_65:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spContent);
  return v21;
}
