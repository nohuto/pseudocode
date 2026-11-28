/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJPEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@I@Z @ 0x1803DA6F0
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLANDING_CREATIVE@2345@PEAUICourtesyEngine@2345@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@$$QEAPEAUSOFTLANDING_CREATIVE@4567@$$QEAPEAUICourtesyEngine@4567@AEAK@Z @ 0x1803C5028 (--$MakeAndInitialize@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@V12345@PEAUSOFTLAND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18006CBD0 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x1803D97C4 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::RuntimeClassInitialize(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        Windows::Internal::UI::SoftLanding::SOFTLANDING_CREATIVE *pCreative,
        Windows::Internal::UI::SoftLanding::ICourtesyEngine *pCourtesyEngine,
        unsigned int uId)
{
  HRESULT v7; // esi
  unsigned int v8; // edx
  __int64 result; // rax
  Windows::Internal::UI::SoftLanding::SOFTLANDING_BUBBLE *p_BubbleSpecificContent; // r15
  int v11; // eax
  unsigned int v12; // edi
  IImmersiveWindowManager *ptr; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+20h]

  v16 = uId;
  v7 = Microsoft::WRL::Wrappers::HString::Set(&this->_creativeId, &pCreative->Id);
  if ( v7 < 0 )
  {
    v8 = 526;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
    return (unsigned int)v7;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set(&this->_creativeRuleId, &pCreative->RuleId);
  if ( v7 < 0 )
  {
    v8 = 527;
    goto LABEL_3;
  }
  p_BubbleSpecificContent = &pCreative->BubbleSpecificContent;
  v7 = Microsoft::WRL::Wrappers::HString::Set(&this->_visualObject, &pCreative->BubbleSpecificContent.VisualObject);
  if ( v7 < 0 )
  {
    v8 = 528;
    goto LABEL_3;
  }
  v7 = Microsoft::WRL::Wrappers::HString::Set(&this->_anchorText, &pCreative->BubbleSpecificContent.AnchorText);
  if ( v7 < 0 )
  {
    v8 = 529;
    goto LABEL_3;
  }
  v7 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
         &pCreative->ToastContent,
         &this->_toast);
  this->_button1.TextLabel = 0LL;
  this->_button1.Uri = 0LL;
  this->_button2.TextLabel = 0LL;
  this->_button2.Uri = 0LL;
  this->_hasToastNotification = v7 >= 0;
  if ( p_BubbleSpecificContent->VisualObject && WindowsGetStringLen(p_BubbleSpecificContent->VisualObject) )
  {
    result = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
               &pCreative->BubbleContent,
               &this->_bubble);
    if ( (int)result < 0 )
      return result;
    v7 = Microsoft::WRL::Wrappers::HString::Set(&this->_anchorUri, &pCreative->BubbleSpecificContent.AnchorUri);
    if ( v7 < 0 )
    {
      v8 = 540;
      goto LABEL_3;
    }
    v7 = Microsoft::WRL::Wrappers::HString::Set(&this->_dismissUri, &pCreative->BubbleSpecificContent.DismissUri);
    if ( v7 < 0 )
    {
      v8 = 541;
      goto LABEL_3;
    }
    v7 = Microsoft::WRL::Wrappers::HString::Set(&this->_rating, &pCreative->BubbleSpecificContent.Rating);
    if ( v7 < 0 )
    {
      v8 = 542;
      goto LABEL_3;
    }
    v7 = Microsoft::WRL::Wrappers::HString::Set(&this->_subtitle, &pCreative->BubbleSpecificContent.Subtitle);
    if ( v7 < 0 )
    {
      v8 = 543;
      goto LABEL_3;
    }
    v7 = Microsoft::WRL::Wrappers::HString::Set(
           &this->_imageBgColor,
           &pCreative->BubbleSpecificContent.ImageBackgroundColor);
    if ( v7 < 0 )
    {
      v8 = 544;
      goto LABEL_3;
    }
    if ( (unsigned int)(this->_bubble.Template - 2) <= 1 )
    {
      v7 = WindowsDuplicateString(pCreative->BubbleSpecificContent.Button1.TextLabel, &this->_button1.TextLabel);
      if ( v7 < 0 )
      {
        v8 = 549;
        goto LABEL_3;
      }
      v7 = WindowsDuplicateString(pCreative->BubbleSpecificContent.Button1.Uri, &this->_button1.Uri);
      if ( v7 < 0 )
      {
        v8 = 550;
        goto LABEL_3;
      }
      v7 = WindowsDuplicateString(pCreative->BubbleSpecificContent.Button2.TextLabel, &this->_button2.TextLabel);
      if ( v7 < 0 )
      {
        v8 = 551;
        goto LABEL_3;
      }
      v11 = WindowsDuplicateString(pCreative->BubbleSpecificContent.Button2.Uri, &this->_button2.Uri);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x228u,
          "shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          v11);
        return v12;
      }
    }
  }
  else if ( v7 < 0 )
  {
    return (unsigned int)v7;
  }
  ptr = (IImmersiveWindowManager *)this->_spCourtesyEngine.ptr_;
  if ( ptr != (IImmersiveWindowManager *)pCourtesyEngine )
  {
    if ( pCourtesyEngine )
    {
      pCourtesyEngine->AddRef(pCourtesyEngine);
      ptr = (IImmersiveWindowManager *)this->_spCourtesyEngine.ptr_;
    }
    v15.ptr_ = ptr;
    this->_spCourtesyEngine.ptr_ = pCourtesyEngine;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  this->_id = v16;
  return 0LL;
}
