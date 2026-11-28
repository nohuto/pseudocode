/*
 * XREFs of ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x1803DCB3C
 * Callers:
 *     ?ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x18021C1AC (-ReportAnchoredUIClickthroughIfApplicable@CSoftLandingExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 *     ?ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBGPEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803C18D4 (-ActivateTemplatesWithActions@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@.c)
 *     ?ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803C1A80 (-ActivateTemplatesWithXMLLaunchParameters@SoftLandingNotificationActivationCallback@SoftLanding@.c)
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803E1BC8 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803E1F08 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180040B98 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VString@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1802BDF64 (--$CreateRefCountedObj@VString@Internal@Windows@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@VString.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_93a7e35384070a2fcd0f985d91514100___ @ 0x1803DC5C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_93a7e35384070a2fcd0f985d91514100___.c)
 */

__int64 __fastcall ProcessCreativeEvent(int a1, HSTRING a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  v14 = a2;
  v3 = 0;
  if ( !WindowsIsStringEmpty(a2) )
  {
    CreateRefCountedObj<Windows::Internal::String,>(&v15);
    v4 = v15;
    if ( !v15 )
    {
      v3 = -2147024882;
      v5 = 36LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)v3);
      return v3;
    }
    v6 = Windows::Internal::String::Initialize((HSTRING *)(v15 + 8), &v14);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v11 = a1;
      v12 = v4;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v12);
      v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_93a7e35384070a2fcd0f985d91514100___(v8, v7, v9, &v11);
      if ( v12 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      if ( (v3 & 0x80000000) != 0 )
      {
        v5 = 72LL;
        goto LABEL_10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x25,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandinghelpers.cpp",
        (const char *)(unsigned int)v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return v3;
}
