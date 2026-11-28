/*
 * XREFs of ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800C41A0
 * Callers:
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_17e9303883df51572bb6278662f5602c___ @ 0x1800C3B1C (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_17e9303883df51572bb6278662f.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_e3fe674190285ba44221156992a26888___ @ 0x1800C3DF4 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_e3fe674190285ba44221156992a.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800C4EA0 (-UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18030501C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z @ 0x1803CD178 (--$SetBubblePosition@PEBGAEAJAEAJAEAJAEAJ@SoftLandingTelemetry@@SAX$$QEAPEBGAEAJ111@Z.c)
 *     ?SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications@24@PEAUHSTRING__@@@Z @ 0x1803D3EF0 (-SetNotificationIdentity@WindowsTip@UI@Internal@Windows@@YAJPEAUIToastNotification@Notifications.c)
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@2AEBUSOFTLANDING_BUTTON@SoftLanding@234@3@Z @ 0x1803D6870 (-UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@.c)
 *     ?UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803D7BE4 (-UriEscapeString@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CreateNotification(
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *bubbleNotification,
        HSTRING__ *contentId,
        HSTRING itemPath,
        HSTRING creativeId,
        Windows::UI::Notifications::IToastNotificationManagerStatics *notificationManager,
        HWND__ *targetWindow,
        tagRECT *targetRect,
        tagRECT *edgeWeightRect,
        HSTRING__ *anchorUri,
        HSTRING anchorText,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button1,
        const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *button2,
        HSTRING rating,
        HSTRING subtitle,
        HSTRING imageBgColor,
        HSTRING imageMargin,
        bool isUserInteractionRequiredForDismissal,
        bool isImageQualifiedForLightTheme,
        Windows::UI::Notifications::IToastNotification **toastNotification)
{
  HSTRING__ *v21; // rcx
  unsigned int v22; // ebx
  int v23; // r15d
  HRESULT updated; // eax
  unsigned int v25; // ebx
  unsigned int v26; // edx
  HSTRING__ *Uri; // rcx
  HRESULT v28; // eax
  HSTRING__ *v29; // rcx
  HRESULT v30; // eax
  HRESULT v31; // eax
  HRESULT v32; // eax
  unsigned int v33; // edx
  HSTRING v34; // rbx
  wchar_t *StringRawBuffer; // rax
  const wchar_t *v36; // r13
  const wchar_t *v37; // r12
  const wchar_t *v38; // r15
  const wchar_t *button2Label; // r14
  const wchar_t *button1Label; // rdi
  const wchar_t *v41; // rbx
  const wchar_t *v42; // rsi
  const wchar_t *v43; // rax
  HRESULT v44; // eax
  Windows::UI::Notifications::IToastNotificationFactory *ptr; // rbx
  HRESULT v46; // eax
  unsigned int v47; // edx
  Windows::UI::Notifications::IToastNotification *v48; // rax
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotification> notification; // [rsp+A0h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> content; // [rsp+A8h] [rbp-78h] BYREF
  Microsoft::WRL::Wrappers::HString escapedContentId; // [rsp+B0h] [rbp-70h] BYREF
  Microsoft::WRL::Wrappers::HString anchorClickUri; // [rsp+B8h] [rbp-68h] BYREF
  Microsoft::WRL::Wrappers::HString button2Uri; // [rsp+C0h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::HString button1Uri; // [rsp+C8h] [rbp-58h] BYREF
  HSTRING__ *sourceString; // [rsp+D0h] [rbp-50h] BYREF
  wchar_t *v57; // [rsp+D8h] [rbp-48h]
  Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> toastFactory; // [rsp+E0h] [rbp-40h] BYREF
  HSTRING v59; // [rsp+E8h] [rbp-38h]
  HSTRING v60; // [rsp+F0h] [rbp-30h]
  HSTRING string; // [rsp+F8h] [rbp-28h]
  HSTRING v62; // [rsp+100h] [rbp-20h]
  HSTRING v63; // [rsp+108h] [rbp-18h]
  HSTRING v64; // [rsp+110h] [rbp-10h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v65; // [rsp+118h] [rbp-8h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v66; // [rsp+120h] [rbp+0h]
  HSTRING v67; // [rsp+128h] [rbp+8h]
  tagRECT *v68; // [rsp+130h] [rbp+10h]
  tagRECT *v69; // [rsp+138h] [rbp+18h]
  HWND__ *windowHandle; // [rsp+140h] [rbp+20h]
  const Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v71; // [rsp+148h] [rbp+28h]
  wchar_t *button1ActionUri; // [rsp+150h] [rbp+30h]
  wchar_t *v73; // [rsp+158h] [rbp+38h]
  Windows::Data::Xml::Dom::IXmlDocument *xmlContent; // [rsp+160h] [rbp+40h]
  HSTRING__ *v75; // [rsp+168h] [rbp+48h]
  Windows::UI::Notifications::IToastNotification **v76; // [rsp+170h] [rbp+50h]
  Microsoft::WRL::Wrappers::HStringReference v77; // [rsp+178h] [rbp+58h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+C8h]

  v57 = (wchar_t *)notificationManager;
  windowHandle = targetWindow;
  v68 = edgeWeightRect;
  sourceString = anchorUri;
  v67 = anchorText;
  v64 = rating;
  v63 = subtitle;
  v59 = imageBgColor;
  v62 = imageMargin;
  v71 = bubbleNotification;
  v21 = bubbleNotification->Content;
  v76 = toastNotification;
  string = creativeId;
  v60 = itemPath;
  v75 = contentId;
  v69 = targetRect;
  v66 = button1;
  v65 = button2;
  if ( WindowsIsStringEmpty(v21) )
  {
    v23 = 0;
    v22 = 4;
  }
  else
  {
    v22 = 5;
    v23 = 1;
  }
  if ( !WindowsIsStringEmpty(bubbleNotification->ImageUri) )
    v22 = v23;
  content.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&content);
  updated = (*(__int64 (__fastcall **)(wchar_t *, _QWORD, Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlDocument> *))(*(_QWORD *)v57 + 64LL))(
              v57,
              v22,
              &content);
  v25 = updated;
  if ( updated >= 0 )
  {
    updated = Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData(
                content.ptr_,
                bubbleNotification,
                contentId,
                v60,
                button1,
                button2);
    v25 = updated;
    if ( updated < 0 )
    {
      v26 = 1270;
      goto LABEL_10;
    }
    button1Uri.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    Uri = button1->Uri;
    button1Uri.hstr_ = 0LL;
    v28 = UriEscapeString(Uri, &button1Uri.hstr_);
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x4F9u, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v28);
    button2Uri.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    v29 = button2->Uri;
    button2Uri.hstr_ = 0LL;
    v30 = UriEscapeString(v29, &button2Uri.hstr_);
    if ( v30 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x4FCu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v30);
    anchorClickUri.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    anchorClickUri.hstr_ = 0LL;
    v31 = UriEscapeString(sourceString, &anchorClickUri.hstr_);
    if ( v31 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x4FFu, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v31);
    escapedContentId.hstr_ = 0LL;
    WindowsDeleteString(0LL);
    escapedContentId.hstr_ = 0LL;
    v32 = UriEscapeString(contentId, &escapedContentId.hstr_);
    v25 = v32;
    if ( v32 < 0 )
    {
      v33 = 1282;
LABEL_24:
      wil::details::in1diag3::Return_Hr(retaddr, v33, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v32);
LABEL_35:
      WindowsDeleteString(escapedContentId.hstr_);
      escapedContentId.hstr_ = 0LL;
      WindowsDeleteString(anchorClickUri.hstr_);
      anchorClickUri.hstr_ = 0LL;
      WindowsDeleteString(button2Uri.hstr_);
      button2Uri.hstr_ = 0LL;
      WindowsDeleteString(button1Uri.hstr_);
      button1Uri.hstr_ = 0LL;
      goto LABEL_36;
    }
    sourceString = (HSTRING__ *)WindowsGetStringRawBuffer(string, 0LL);
    SoftLandingTelemetry::SetBubblePosition<unsigned short const *,long &,long &,long &,long &>(
      (const wchar_t **)&sourceString,
      &targetRect->left,
      &targetRect->top,
      &targetRect->right,
      &targetRect->bottom);
    v34 = v59;
    if ( WindowsIsStringEmpty(v59) )
      StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(v34, 0LL);
    else
      StringRawBuffer = L"transparent";
    v57 = StringRawBuffer;
    v59 = (HSTRING)WindowsGetStringRawBuffer(anchorClickUri.hstr_, 0LL);
    sourceString = (HSTRING__ *)WindowsGetStringRawBuffer(button2Uri.hstr_, 0LL);
    button1ActionUri = (wchar_t *)WindowsGetStringRawBuffer(button1Uri.hstr_, 0LL);
    v73 = (wchar_t *)WindowsGetStringRawBuffer(escapedContentId.hstr_, 0LL);
    xmlContent = content.ptr_;
    v36 = WindowsGetStringRawBuffer(v62, 0LL);
    v37 = WindowsGetStringRawBuffer(v63, 0LL);
    v38 = WindowsGetStringRawBuffer(v64, 0LL);
    button2Label = WindowsGetStringRawBuffer(v65->TextLabel, 0LL);
    button1Label = WindowsGetStringRawBuffer(v66->TextLabel, 0LL);
    v41 = WindowsGetStringRawBuffer(v67, 0LL);
    v42 = WindowsGetStringRawBuffer(v60, 0LL);
    v43 = WindowsGetStringRawBuffer(string, 0LL);
    v32 = Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
            xmlContent,
            v43,
            v73,
            v42,
            button1ActionUri,
            (const wchar_t *)sourceString,
            v71->Template,
            windowHandle,
            v69,
            v68,
            (const wchar_t *)v59,
            v41,
            button1Label,
            button2Label,
            v38,
            v37,
            v57,
            v36,
            isUserInteractionRequiredForDismissal,
            isImageQualifiedForLightTheme);
    v25 = v32;
    if ( v32 < 0 )
    {
      v33 = 1304;
      goto LABEL_24;
    }
    toastFactory.ptr_ = 0LL;
    v77.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v77,
      RuntimeClass_Windows_UI_Notifications_ToastNotification,
      0x2Bu,
      0x2Au);
    v44 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
            v77.hstr_,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory> >)&toastFactory);
    v25 = v44;
    if ( v44 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x51Bu,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v44);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&toastFactory);
      goto LABEL_35;
    }
    ptr = toastFactory.ptr_;
    notification.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&notification);
    v46 = ptr->CreateToastNotification(ptr, content.ptr_, &notification.ptr_);
    v25 = v46;
    if ( v46 >= 0 )
    {
      v46 = Windows::Internal::UI::WindowsTip::SetNotificationIdentity(notification.ptr_, v75);
      v25 = v46;
      if ( v46 >= 0 )
      {
        v48 = notification.ptr_;
        v25 = 0;
        notification.ptr_ = 0LL;
        *v76 = v48;
        goto LABEL_33;
      }
      v47 = 1312;
    }
    else
    {
      v47 = 1310;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v47, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", v46);
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&notification);
    goto LABEL_34;
  }
  v26 = 1267;
LABEL_10:
  wil::details::in1diag3::Return_Hr(retaddr, v26, "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp", updated);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&content);
  return v25;
}
