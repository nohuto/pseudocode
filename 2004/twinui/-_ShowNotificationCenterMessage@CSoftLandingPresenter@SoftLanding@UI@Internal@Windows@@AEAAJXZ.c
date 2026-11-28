/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803A8FC8
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x1803A83E0 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803A9524 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18004B508 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x1803A3D04 (--$CreateRefCountedObj@VCSoftLandingNotification@SoftLanding@UI@Internal@Windows@@$$V@@YA-AV-$Co.c)
 *     ??$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@VHString@Wrappers@WRL@Microsoft@@@@@WRL@Microsoft@@XZ @ 0x1803A3D6C (--$CreateRefCountedObj@VHString@Wrappers@WRL@Microsoft@@$$V@@YA-AV-$ComPtr@V-$CRefCountedObject@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_15ae0660db540862c27b6e4c7fa35e7f___ @ 0x1803A3EE8 (Windows--Internal--ComTaskPool--QueueTask__lambda_15ae0660db540862c27b6e4c7fa35e7f___.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x1803A509C (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  RTL_SRWLOCK *v2; // r15
  __int64 v3; // rbx
  int v4; // esi
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // eax
  int v8; // r12d
  __int64 v9; // rdi
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+28h] [rbp-18h] BYREF
  __int64 v16; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v19; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v20; // [rsp+78h] [rbp+38h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 384);
  AcquireSRWLockExclusive((PSRWLOCK)this + 48);
  if ( !*((_BYTE *)this + 280) || *((_BYTE *)this + 356) )
    goto LABEL_23;
  CreateRefCountedObj<Windows::Internal::UI::SoftLanding::CSoftLandingNotification,>(&v19);
  v3 = v19;
  if ( v19 )
  {
    v7 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification(
           (HSTRING *)this + 19,
           (HSTRING *)(v19 + 8));
    v4 = v7;
    if ( v7 < 0 )
    {
      v5 = (unsigned int)v7;
      v6 = 1091LL;
      goto LABEL_7;
    }
    v8 = *((_DWORD *)this + 66);
    CreateRefCountedObj<Microsoft::WRL::Wrappers::HString,>(&v19);
    v20 = (HSTRING)*((_QWORD *)this + 6);
    v9 = v19;
    v10 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(v19 + 8), &v20);
    v4 = v10;
    if ( v10 < 0 )
    {
      v11 = (unsigned int)v10;
      v12 = 1095LL;
      goto LABEL_16;
    }
    v15 = v9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
    v16 = v3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
    v17 = v8;
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_15ae0660db540862c27b6e4c7fa35e7f___(v13, (__int64)&v15);
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v4 < 0 )
    {
      v11 = (unsigned int)v4;
      v12 = 1115LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)v11);
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      goto LABEL_18;
    }
    *((_BYTE *)this + 356) = 1;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
LABEL_23:
    v4 = 0;
    goto LABEL_24;
  }
  v4 = -2147024882;
  v5 = 2147942414LL;
  v6 = 1090LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)v5);
LABEL_18:
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
LABEL_24:
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return (unsigned int)v4;
}
