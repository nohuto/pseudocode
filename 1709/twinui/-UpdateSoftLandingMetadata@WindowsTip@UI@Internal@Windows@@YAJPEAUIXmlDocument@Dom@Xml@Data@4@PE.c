/*
 * XREFs of ?UpdateSoftLandingMetadata@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@PEBG1111W4SoftLandingTemplateType@SoftLanding@234@PEAUHWND__@@PEBUtagRECT@@411111111_N5@Z @ 0x1800FA138
 * Callers:
 *     ?CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@11PEAUIToastNotificationManagerStatics@Notifications@24@PEAUHWND__@@PEAUtagRECT@@411AEBUSOFTLANDING_BUTTON@6234@51111_N6PEAPEAUIToastNotification@924@@Z @ 0x1800F9644 (-CreateNotification@WindowsTip@UI@Internal@Windows@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002A8E8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F78E4 (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ?SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z @ 0x1803FC9C4 (-SetNodeAttribute@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlNode@Dom@Xml@Data@4@PEBG1@Z.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata(
        Windows::Data::Xml::Dom::IXmlDocument *xmlContent,
        const wchar_t *campaignId,
        const wchar_t *contentId,
        const wchar_t *itemPath,
        const wchar_t *button1ActionUri,
        const wchar_t *button2ActionUri,
        Windows::Internal::UI::SoftLanding::SoftLandingTemplateType templateType,
        HWND__ *windowHandle,
        const tagRECT *targetRect,
        const tagRECT *edgeWeightRect,
        const wchar_t *anchorUri,
        const wchar_t *anchorText,
        const wchar_t *button1Label,
        const wchar_t *button2Label,
        const wchar_t *rating,
        const wchar_t *subtitle,
        const wchar_t *imageBgColor,
        const wchar_t *imageMargin,
        bool isUserInteractionRequiredForDismissal,
        bool isImageQualifiedForLightTheme)
{
  Windows::Data::Xml::Dom::IXmlDocument_vtbl *v21; // rbx
  Microsoft::WRL::ComPtr<IPlmPackageServicing> *v25; // rax
  HRESULT v26; // eax
  unsigned int v27; // ebx
  Windows::Data::Xml::Dom::IXmlNodeSelector *ptr; // rbx
  HRESULT v29; // eax
  unsigned int v30; // edx
  HRESULT v31; // eax
  unsigned int v32; // edx
  int v35; // [rsp+40h] [rbp-120h]
  int v36; // [rsp+48h] [rbp-118h]
  int v37; // [rsp+50h] [rbp-110h]
  int v38; // [rsp+58h] [rbp-108h]
  int left; // [rsp+60h] [rbp-100h]
  int top; // [rsp+68h] [rbp-F8h]
  int right; // [rsp+70h] [rbp-F0h]
  int bottom; // [rsp+78h] [rbp-E8h]
  BOOL v43; // [rsp+D0h] [rbp-90h]
  BOOL v44; // [rsp+D8h] [rbp-88h]
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode> toastNode; // [rsp+E0h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> xmlNodeSerializer; // [rsp+E8h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> selector; // [rsp+F0h] [rbp-70h] BYREF
  Windows::Internal::String xmldoc; // [rsp+F8h] [rbp-68h] BYREF
  const wchar_t *v49; // [rsp+100h] [rbp-60h]
  const wchar_t *v50; // [rsp+108h] [rbp-58h]
  const wchar_t *v51; // [rsp+110h] [rbp-50h]
  const wchar_t *v52; // [rsp+118h] [rbp-48h]
  const wchar_t *v53; // [rsp+120h] [rbp-40h]
  const wchar_t *v54; // [rsp+128h] [rbp-38h]
  const wchar_t *v55; // [rsp+130h] [rbp-30h]
  const wchar_t *v56; // [rsp+138h] [rbp-28h]
  const wchar_t *v57; // [rsp+140h] [rbp-20h]
  const wchar_t *v58; // [rsp+148h] [rbp-18h]
  HWND__ *v59; // [rsp+150h] [rbp-10h]
  Microsoft::WRL::Wrappers::HStringReference v60; // [rsp+158h] [rbp-8h] BYREF
  wchar_t softLandingInfo[2600]; // [rsp+180h] [rbp+20h] BYREF
  void *retaddr; // [rsp+1628h] [rbp+14C8h]

  v21 = xmlContent->__vftable;
  selector.ptr_ = 0LL;
  v56 = button1ActionUri;
  v55 = button2ActionUri;
  v59 = windowHandle;
  v58 = anchorUri;
  v57 = anchorText;
  v54 = button1Label;
  v53 = button2Label;
  v52 = rating;
  v51 = subtitle;
  v50 = imageBgColor;
  v49 = imageMargin;
  v25 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlmPackageServicing> >)&selector);
  v26 = v21->QueryInterface(xmlContent, &GUID_63dbba8b_d0db_4fe1_b745_f9433afdc25b, (void **)&v25->ptr_);
  v27 = v26;
  if ( v26 >= 0 )
  {
    ptr = selector.ptr_;
    toastNode.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
    v60.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v60, L"toast", 6u, 5u);
    v29 = ptr->SelectSingleNode(ptr, v60.hstr_, &toastNode.ptr_);
    v27 = v29;
    if ( v29 < 0 )
    {
      v30 = 277;
LABEL_9:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v30,
        "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v29);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&toastNode);
      goto LABEL_19;
    }
    memset_0(softLandingInfo, 0, sizeof(softLandingInfo));
    v44 = isImageQualifiedForLightTheme;
    v43 = isUserInteractionRequiredForDismissal;
    bottom = edgeWeightRect->bottom;
    right = edgeWeightRect->right;
    top = edgeWeightRect->top;
    left = edgeWeightRect->left;
    v38 = targetRect->bottom;
    v37 = targetRect->right;
    v36 = targetRect->top;
    v35 = targetRect->left;
    v29 = StringCchPrintfW(
            softLandingInfo,
            0xA28uLL,
            L"<softLanding campaignId=\"%s\" contentId=\"%s\" itemPath=\"%s\" template=\"%d\" hwnd=\"0x%p\" rect=\"%d,%d,%"
             "d,%d\" weight=\"%d,%d,%d,%d\" anchorUri=\"%s\" anchorText=\"%s\" button1Uri=\"%s\" button2Uri=\"%s\" label1"
             "=\"%s\" label2=\"%s\" rating=\"%s\" subtitle=\"%s\" imgBgColor=\"%s\" imageMargin=\"%s\" isUserInteractionR"
             "equiredForDismissal=\"%d\" isImageQualifiedForLightTheme=\"%d\"/>",
            campaignId,
            contentId,
            itemPath,
            templateType,
            v59,
            v35,
            v36,
            v37,
            v38,
            left,
            top,
            right,
            bottom,
            v58,
            v57,
            v56,
            v55,
            v54,
            v53,
            v52,
            v51,
            v50,
            v49,
            v43,
            v44);
    v27 = v29;
    if ( v29 < 0 )
    {
      v30 = 285;
      goto LABEL_9;
    }
    v29 = Windows::Internal::UI::WindowsTip::SetNodeAttribute(toastNode.ptr_, L"hint-softlanding", softLandingInfo);
    v27 = v29;
    if ( v29 < 0 )
    {
      v30 = 287;
      goto LABEL_9;
    }
    xmldoc._hstring = 0LL;
    xmlNodeSerializer.ptr_ = 0LL;
    v31 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &toastNode,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSerializer> >)&xmlNodeSerializer);
    v27 = v31;
    if ( v31 >= 0 )
    {
      v31 = xmlNodeSerializer.ptr_->GetXml(xmlNodeSerializer.ptr_, (HSTRING__ **)&xmldoc);
      v27 = v31;
      if ( v31 >= 0 )
      {
        v27 = 0;
LABEL_16:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&xmlNodeSerializer);
        if ( xmldoc._hstring )
          WindowsDeleteString(xmldoc._hstring);
        goto LABEL_18;
      }
      v32 = 292;
    }
    else
    {
      v32 = 291;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v32,
      "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v31);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x113u,
    "shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    v26);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&selector);
  return v27;
}
