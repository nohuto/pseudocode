/*
 * XREFs of ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803D79AC
 * Callers:
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x180210ABC (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C28E4 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803C2A90 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803DCA38 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DCD78 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1802BF0F4 (--$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@VString.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_93a7e35384070a2fcd0f985d91514100___ @ 0x1803D7430 (Windows--Internal--ComTaskPool--QueueTask__lambda_93a7e35384070a2fcd0f985d91514100___.c)
 */

__int64 __fastcall ProcessCreativeEvent(
        ContentManagement::CreativeEventType creativeEvent,
        HSTRING__ *eventTrackingUri)
{
  HRESULT v3; // edi
  CRefCountedObject<Windows::Internal::String> *ptr; // rbx
  unsigned int v5; // edx
  HRESULT v6; // eax
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  unsigned int v9; // r8d
  ProcessCreativeEvent::__l5::<lambda_93a7e35384070a2fcd0f985d91514100> dwCallingContext; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING__ *other; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<Windows::Internal::String> > spEventTrackingUri; // [rsp+50h] [rbp+18h] BYREF

  other = eventTrackingUri;
  v3 = 0;
  if ( !WindowsIsStringEmpty(eventTrackingUri) )
  {
    CreateRefCountedObj<Windows::Internal::String,>((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spEventTrackingUri);
    ptr = spEventTrackingUri.ptr_;
    if ( !spEventTrackingUri.ptr_ )
    {
      v3 = -2147024882;
      v5 = 36;
LABEL_10:
      wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v3);
      return (unsigned int)v3;
    }
    v6 = Windows::Internal::String::Initialize(&spEventTrackingUri.ptr_->Windows::Internal::String, &other);
    v3 = v6;
    if ( v6 >= 0 )
    {
      dwCallingContext.creativeEvent = creativeEvent;
      dwCallingContext.spEventTrackingUri.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&dwCallingContext.spEventTrackingUri);
      v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_93a7e35384070a2fcd0f985d91514100___(
             v8,
             v7,
             v9,
             &dwCallingContext);
      if ( dwCallingContext.spEventTrackingUri.ptr_ )
        dwCallingContext.spEventTrackingUri.ptr_->Release(dwCallingContext.spEventTrackingUri.ptr_);
      ptr->Release(ptr);
      if ( v3 < 0 )
      {
        v5 = 72;
        goto LABEL_10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x25u, "shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp", v6);
      ptr->Release(ptr);
    }
  }
  return (unsigned int)v3;
}
