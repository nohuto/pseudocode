/*
 * XREFs of ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x1801F27A4
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F1430 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FAB8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078BA0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180085350 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPlayToDeviceConnectionPrivEventHandler@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180136070 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPlayToDeviceConn.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180137B18 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180137B18.c)
 *     wil::run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspectable___ @ 0x1801F0600 (wil--run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspec.c)
 *     wil::run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspectable___ @ 0x1801F06CC (wil--run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspec.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x1801F1F70 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DragViewEventSource::_RequestDataForOperation(
        RTL_SRWLOCK *this,
        struct IDragDropArgsPriv *a2,
        const struct _GUID *a3,
        struct tagPOINT *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v10; // eax
  int v11; // eax
  int OperationType; // esi
  RTL_SRWLOCK *v13; // rbx
  int v14; // eax
  volatile int *v15; // rdx
  __int64 v16; // rdx
  volatile int *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  RTL_SRWLOCK *v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  RTL_SRWLOCK *v22; // [rsp+30h] [rbp-40h] BYREF
  int v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h]
  RTL_SRWLOCK *v25; // [rsp+48h] [rbp-28h] BYREF
  __int128 v26; // [rsp+50h] [rbp-20h]
  int v27; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v24 = -2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v20, this + 11);
  v7 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *, int *))(*(_QWORD *)this[8].Ptr + 24LL))(
         this[8].Ptr,
         a3,
         &v23);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x294,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
    return v8;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v20);
  if ( !v23 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v22, this + 11);
    v10 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *))(*(_QWORD *)this[8].Ptr + 64LL))(this[8].Ptr, a3);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29E,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
      return v8;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v11 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 32LL))(
            a2,
            &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
            &v20);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A3,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v11);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return v8;
    }
    OperationType = DragViewEventSource::GetOperationType((__int64)this, (__int64)a2);
    v21 = 0LL;
    v13 = v20;
    if ( OperationType == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v14 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, PVOID, __int64 *))v13->Ptr + 11))(v13, this[9].Ptr, &v21);
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 683LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        goto LABEL_18;
      }
      v22 = this;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::InternalAddRef(
        (__int64)this,
        v15);
      v25 = this;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPlayToDeviceConnectionPrivEventHandler,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase>::AddRef((__int64)this);
      v26 = (__int128)*a3;
      v27 = 1;
      wil::run_when_complete_IUnknown_IInspectable____lambda_c4528f1667b96a37aab721e069bff63c__IInspectable___(
        v21,
        (char *)&v25);
      v18 = (__int64)v25;
      if ( v25 )
      {
        v25 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
          v18,
          v17);
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      v14 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, PVOID, __int64 *))v13->Ptr + 11))(v13, this[10].Ptr, &v21);
      v8 = v14;
      if ( v14 < 0 )
      {
        v16 = 726LL;
        goto LABEL_17;
      }
      v22 = this;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPlayToDeviceConnectionPrivEventHandler,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase>::AddRef((__int64)this);
      v25 = this;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPlayToDeviceConnectionPrivEventHandler,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase>::AddRef((__int64)this);
      v26 = (__int128)*a3;
      v27 = OperationType;
      wil::run_when_complete_IUnknown_IInspectable____lambda_c626059207f16d0fc672afa18deea4fb__IInspectable___(
        v21,
        (char *)&v25);
      v19 = (__int64)v25;
      if ( v25 )
      {
        v25 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
          v19,
          v17);
      }
    }
    v22 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(
      (__int64)this,
      v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  return 0LL;
}
