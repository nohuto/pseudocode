/*
 * XREFs of ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DB694
 * Callers:
 *     ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x1803D5BD0 (-HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAut.c)
 *     ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x1803D5C10 (-HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_17e9303883df51572bb6278662f5602c___ @ 0x1800C8478 (Windows--Internal--UI--WindowsTip--CreateAndShowNotification__lambda_17e9303883df51572bb6278662f.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18021970C (--0-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021CD84 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x1803D2B6C (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4WindowsTipAlignmentPreference@1234@PEAUtagRECT@@@Z @ 0x1803D34A4 (-CalculateEdgeWeight@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElem.c)
 *     ?IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x1803D6240 (-IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ @ 0x1803D6278 (-IsSoftLandingFollowUIAEnabled@WindowsTip@UI@Internal@Windows@@YA_NXZ.c)
 *     ?IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x1803D63D8 (-IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x1803D6454 (-LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAuto.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803D8F10 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z @ 0x1803DA158 (-StartActivity@UpdateCreative@SoftLandingTelemetry@@QEAAXPEBG@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1803DBF64 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
        Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *this,
        struct IUIAutomation *a2)
{
  const WCHAR *StringRawBuffer; // rbx
  char v5; // r12
  PCWSTR v6; // rax
  int v7; // ebx
  struct IUIAutomation *v8; // rdi
  const unsigned __int16 *v9; // r8
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  Windows::Internal::UI::WindowsTip *v13; // rcx
  int v14; // r9d
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  HSTRING v18; // r9
  HSTRING v19; // r8
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *v20; // rdx
  int v21; // eax
  struct tagRECT *v23; // [rsp+38h] [rbp-D8h]
  HSTRING v24; // [rsp+40h] [rbp-D0h]
  struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *v25; // [rsp+58h] [rbp-B8h]
  HSTRING v26; // [rsp+60h] [rbp-B0h]
  HSTRING v27; // [rsp+68h] [rbp-A8h]
  HSTRING v28; // [rsp+70h] [rbp-A0h]
  HSTRING v29; // [rsp+78h] [rbp-98h]
  char v30; // [rsp+80h] [rbp-90h]
  bool v31[8]; // [rsp+90h] [rbp-80h] BYREF
  int v32; // [rsp+98h] [rbp-78h] BYREF
  RTL_SRWLOCK *v33; // [rsp+A0h] [rbp-70h] BYREF
  Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *v34; // [rsp+A8h] [rbp-68h] BYREF
  struct IUIAutomationElement *v35; // [rsp+B0h] [rbp-60h] BYREF
  struct tagRECT v36; // [rsp+B8h] [rbp-58h] BYREF
  tagRECT v37; // [rsp+C8h] [rbp-48h] BYREF
  _QWORD v38[40]; // [rsp+E0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+158h]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
  wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v38,
    (__int64)"UpdateCreative");
  v38[0] = &SoftLandingTelemetry::UpdateCreative::`vftable';
  SoftLandingTelemetry::UpdateCreative::StartActivity((SoftLandingTelemetry::UpdateCreative *)v38, StringRawBuffer);
  v5 = 1;
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)this)
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
  {
    v6 = WindowsGetStringRawBuffer(*((HSTRING *)this + 9), 0LL);
    *(_QWORD *)v31 = 0LL;
    v7 = *((_DWORD *)this + 65);
    v8 = (struct IUIAutomation *)v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v31);
    LOBYTE(v9) = (v7 & 0x200) != 0;
    if ( (int)Windows::Internal::UI::WindowsTip::LookupAnchorPosition(
                (Windows::Internal::UI::WindowsTip *)a2,
                v8,
                v9,
                (struct IUIAutomationElement ***)v31,
                &v35) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, _QWORD, _QWORD, int *))a2->lpVtbl->CompareElements)(
           a2,
           *((_QWORD *)this + 40),
           *(_QWORD *)v31,
           &v32) >= 0
      && v32 )
    {
      v10 = *((_QWORD *)this + 40);
      *(_QWORD *)&v36.left = 0LL;
      *(_QWORD *)&v36.right = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v10 + 344LL))(v10, &v36);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x477,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v11);
LABEL_16:
        Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)v31);
        goto LABEL_26;
      }
      if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v36) )
      {
        wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 46, &v33);
        if ( Windows::Internal::UI::WindowsTip::IsSoftLandingFollowUIAEnabled(v13) && !*((_DWORD *)this + 84) )
        {
          v14 = *((_DWORD *)this + 65);
          v15 = *((_QWORD *)this + 41);
          *(_QWORD *)&v37.left = 0LL;
          *(_QWORD *)&v37.right = 0LL;
          v16 = Windows::Internal::UI::WindowsTip::CalculateEdgeWeight((__int64)a2, *(__int64 *)v31, v15, v14, &v37);
          v12 = v16;
          if ( v16 < 0 )
          {
            v17 = 1153LL;
LABEL_15:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v17,
              (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
              (const char *)(unsigned int)v16);
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v33);
            goto LABEL_16;
          }
          v5 = 0;
          v18 = (HSTRING)*((_QWORD *)this + 8);
          v19 = (HSTRING)*((_QWORD *)this + 7);
          v30 = *((_BYTE *)this + 177);
          LOBYTE(v29) = *((_BYTE *)this + 176);
          v28 = (HSTRING)*((_QWORD *)this + 16);
          v20 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_NOTIFICATION *)*((_QWORD *)this + 6);
          v27 = (HSTRING)*((_QWORD *)this + 15);
          v26 = (HSTRING)*((_QWORD *)this + 14);
          v25 = (struct Windows::Internal::UI::SoftLanding::SOFTLANDING_BUTTON *)*((_QWORD *)this + 13);
          v24 = (HSTRING)*((_QWORD *)this + 10);
          v23 = (struct tagRECT *)*((_QWORD *)this + 11);
          v34 = this;
          v16 = Windows::Internal::UI::WindowsTip::CreateAndShowNotification__lambda_17e9303883df51572bb6278662f5602c___(
                  (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 216),
                  v20,
                  v19,
                  v18,
                  (struct Windows::UI::Notifications::IToastNotificationManagerStatics *)v35,
                  (HWND)&v36,
                  &v37,
                  v23,
                  v24,
                  (HSTRING)this + 46,
                  (Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)((char *)this + 200),
                  v25,
                  v26,
                  v27,
                  v28,
                  v29,
                  v30,
                  &v34);
          v12 = v16;
          if ( v16 < 0 )
          {
            v17 = 1165LL;
            goto LABEL_15;
          }
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v33);
      }
      else
      {
        v5 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)v31);
  }
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)this)
    && v5
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)this)
    && (v21 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw(this), v12 = v21, v21 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49B,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v21);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v38);
    v12 = 0;
  }
LABEL_26:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative((SoftLandingTelemetry::UpdateCreative *)v38);
  return v12;
}
