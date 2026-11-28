/*
 * XREFs of ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803E2BF0
 * Callers:
 *     ?HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1803DF320 (-HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIA.c)
 *     ?HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1803DF360 (-HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021970C (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021CD84 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803D2B6C (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803DA158 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___ @ 0x1803DD474 (CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8___.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingUiaSearch@@@Z @ 0x1803DD840 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x1803DE5E0 (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?IsSoftLandingFollowUIAEnabled@@YA_NXZ @ 0x1803DF504 (-IsSoftLandingFollowUIAEnabled@@YA_NXZ.c)
 *     ?IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803DF58C (-IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803DF5C8 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803DFB74 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x1803E17DC (-Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 *     ?_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803E1ED0 (-_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803E2708 (-_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        struct IUIAutomation *a2)
{
  const WCHAR *StringRawBuffer; // rbx
  char v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  PCWSTR v8; // rax
  const unsigned __int16 *v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  HSTRING v15; // rdx
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  HSTRING v20; // [rsp+28h] [rbp-D8h]
  HSTRING v21; // [rsp+30h] [rbp-D0h]
  HSTRING v22; // [rsp+48h] [rbp-B8h]
  HSTRING v23; // [rsp+50h] [rbp-B0h]
  HSTRING v24; // [rsp+58h] [rbp-A8h]
  struct IUIAutomationElement *v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+80h] [rbp-80h] BYREF
  RTL_SRWLOCK *v28; // [rsp+88h] [rbp-78h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v29; // [rsp+90h] [rbp-70h] BYREF
  HWND v30; // [rsp+98h] [rbp-68h] BYREF
  struct tagRECT v31; // [rsp+A0h] [rbp-60h] BYREF
  tagRECT v32; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v33[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 6), 0LL);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v33,
    (__int64)"UpdateCreative");
  v33[0] = &SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity((SoftLandingTelemetry::UpdateCreative *)v33, StringRawBuffer);
  v5 = 1;
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible((RTL_SRWLOCK *)this)
    || Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
  {
    goto LABEL_23;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v26);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v25 = 0LL;
    v9 = (const unsigned __int16 *)v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    if ( (int)LookupAnchorPosition(a2, v9, &v25, &v30) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, _QWORD, struct IUIAutomationElement *, int *))a2->lpVtbl->CompareElements)(
           a2,
           *((_QWORD *)this + 42),
           v25,
           &v27) >= 0
      && v27 )
    {
      v10 = *((_QWORD *)this + 42);
      *(_QWORD *)&v31.left = 0LL;
      *(_QWORD *)&v31.right = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v10 + 344LL))(v10, &v31);
      v7 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E8,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v11);
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        goto LABEL_19;
      }
      if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v31) )
      {
        wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 48, &v28);
        if ( IsSoftLandingFollowUIAEnabled() && !*((_DWORD *)this + 88) )
        {
          v12 = *((_QWORD *)this + 43);
          *(_QWORD *)&v32.left = 0LL;
          *(_QWORD *)&v32.right = 0LL;
          v13 = CalculateEdgeWeight(
                  (__int64)a2,
                  (__int64)v25,
                  v12,
                  *(_DWORD *)((char *)this + (*((_QWORD *)this + 8) != 0LL ? 0x38 : 0) + 196),
                  &v32);
          v7 = v13;
          if ( v13 < 0 )
          {
            v14 = 754LL;
LABEL_17:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v14,
              (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
              (const char *)(unsigned int)v13);
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
            goto LABEL_18;
          }
          v5 = 0;
          v15 = (HSTRING)*((_QWORD *)this + 6);
          v24 = (HSTRING)*((_QWORD *)this + 14);
          v23 = (HSTRING)*((_QWORD *)this + 13);
          v22 = (HSTRING)*((_QWORD *)this + 12);
          v21 = (HSTRING)*((_QWORD *)this + 9);
          v20 = (HSTRING)*((_QWORD *)this + 10);
          v16 = (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this
                                                                            + (*((_QWORD *)this + 8) != 0LL
                                                                             ? 208LL
                                                                             : 152LL));
          v29 = this;
          v13 = CreateAndShowNotification__lambda_8ef89ced2cb51c9629e611768493ebb8_(
                  v16,
                  v15,
                  v30,
                  &v31,
                  &v32,
                  v20,
                  v21,
                  (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120),
                  (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 136),
                  v22,
                  v23,
                  v24,
                  &v29);
          v7 = v13;
          if ( v13 < 0 )
          {
            v14 = 765LL;
            goto LABEL_17;
          }
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
      }
      else
      {
        v5 = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_23:
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible((RTL_SRWLOCK *)this)
      && v5
      && !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
    {
      v17 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw(this);
      v7 = v17;
      if ( v17 < 0 )
      {
        v18 = 779LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v18,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_32;
      }
      v17 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(this);
      v7 = v17;
      if ( v17 < 0 )
      {
        v18 = 781LL;
        goto LABEL_30;
      }
    }
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v33);
    v7 = 0;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2DC,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v6);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
LABEL_32:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative((SoftLandingTelemetry::UpdateCreative *)v33);
  return v7;
}
