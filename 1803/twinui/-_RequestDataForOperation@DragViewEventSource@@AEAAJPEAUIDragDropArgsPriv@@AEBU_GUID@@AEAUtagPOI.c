/*
 * XREFs of ?_RequestDataForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@AEAUtagPOINT@@@Z @ 0x18017ED94
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18017D4A0 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023760 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043600 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     wil::RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_bbcd0ed96966ef381a38e2e061a87fae__IInspectable_____ptr64_ @ 0x18017C0DC (wil--RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_bbcd0ed96966ef381a38e2e061a87fae__I.c)
 *     wil::RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_e664ba4cacfb391169b6ad714c4e3c2e__IInspectable_____ptr64_ @ 0x18017C1AC (wil--RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_e664ba4cacfb391169b6ad714c4e3c2e__I.c)
 *     ?GetOperationType@DragViewEventSource@@AEBA?AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z @ 0x18017E108 (-GetOperationType@DragViewEventSource@@AEBA-AW4OperationType@1@PEAUIDragDropArgsPriv@@@Z.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPlayToDeviceConnectionPrivEventHandler@@U?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802E2650 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPlayToDeviceConn.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIServiceProvider@@UIObjectWithOpenWithFlags@@UIObjectWithAumIdOrPidForOpenWith@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802E2810 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802E2810.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802E28E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall DragViewEventSource::_RequestDataForOperation(
        RTL_SRWLOCK *this,
        struct IDragDropArgsPriv *a2,
        const struct _GUID *a3,
        struct tagPOINT *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  int v12; // eax
  int OperationType; // eax
  RTL_SRWLOCK *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  RTL_SRWLOCK *v17; // rcx
  RTL_SRWLOCK *v18; // rcx
  RTL_SRWLOCK *v19; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-48h] BYREF
  RTL_SRWLOCK *v21; // [rsp+30h] [rbp-40h] BYREF
  int v22; // [rsp+38h] [rbp-38h] BYREF
  __int64 v23; // [rsp+40h] [rbp-30h]
  RTL_SRWLOCK *v24; // [rsp+48h] [rbp-28h] BYREF
  __int128 v25; // [rsp+50h] [rbp-20h]
  __int64 v26; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v23 = -2LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, this + 14);
  v8 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *, int *))(*(_QWORD *)this[8].Ptr + 24LL))(
         this[8].Ptr,
         a3,
         &v22);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      659LL,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
    return v9;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
  if ( !v22 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v21, this + 14);
    v11 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *))(*(_QWORD *)this[8].Ptr + 80LL))(this[8].Ptr, a3);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        669LL,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
      return v9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v21);
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v12 = (*(__int64 (__fastcall **)(struct IDragDropArgsPriv *, GUID *, RTL_SRWLOCK **))(*(_QWORD *)a2 + 32LL))(
            a2,
            &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
            &v19);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        674LL,
        (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)(unsigned int)v12);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      return v9;
    }
    OperationType = DragViewEventSource::GetOperationType((__int64)this, (__int64)a2);
    v20 = 0LL;
    v14 = v19;
    if ( OperationType == 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v15 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, PVOID, __int64 *))v14->Ptr + 11))(v14, this[9].Ptr, &v20);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = 684LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
          (const char *)(unsigned int)v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        goto LABEL_18;
      }
      v21 = this;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IServiceProvider,IObjectWithOpenWithFlags,IObjectWithAumIdOrPidForOpenWith>::InternalAddRef(this);
      v24 = this;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPlayToDeviceConnectionPrivEventHandler,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase>::AddRef(this);
      v25 = (__int128)*a3;
      wil::RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_e664ba4cacfb391169b6ad714c4e3c2e__IInspectable_____ptr64_(
        v20,
        (__int64 *)&v24);
      v17 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(v17);
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v15 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, PVOID, __int64 *))v14->Ptr + 11))(v14, this[10].Ptr, &v20);
      v9 = v15;
      if ( v15 < 0 )
      {
        v16 = 726LL;
        goto LABEL_17;
      }
      v21 = this;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPlayToDeviceConnectionPrivEventHandler,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase>::AddRef(this);
      v24 = this;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPlayToDeviceConnectionPrivEventHandler,Windows::Foundation::ITypedEventHandler<Windows::UI::Notifications::ToastNotification *,IInspectable *>,Microsoft::WRL::FtmBase>::AddRef(this);
      v25 = (__int128)*a3;
      v26 = (__int64)*a4;
      wil::RunWhenComplete_IUnknown_IInspectable_____ptr64__lambda_bbcd0ed96966ef381a38e2e061a87fae__IInspectable_____ptr64_(
        v20,
        (__int64 *)&v24);
      v18 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(v18);
      }
    }
    v21 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
  return 0LL;
}
