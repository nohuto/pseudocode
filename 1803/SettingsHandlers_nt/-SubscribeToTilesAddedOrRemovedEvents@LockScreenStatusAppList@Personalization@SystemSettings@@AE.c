/*
 * XREFs of ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x18018BC84
 * Callers:
 *     ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x18018AAC0 (-HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNot.c)
 * Callees:
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64___lambda_4f1513fbf0c17f3129097fa0712b235b___ @ 0x180058BAC (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_lockframework_ea_180058BAC.c)
 *     _lambda_4f1513fbf0c17f3129097fa0712b235b_::_lambda_4f1513fbf0c17f3129097fa0712b235b_ @ 0x180058BFC (_lambda_4f1513fbf0c17f3129097fa0712b235b_--_lambda_4f1513fbf0c17f3129097fa0712b235b_.c)
 *     _lambda_f076f0ab9a438a5ebe7d8c8409533a9c_::__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_ @ 0x1800689B0 (_lambda_f076f0ab9a438a5ebe7d8c8409533a9c_--__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18008AA8C (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettingsTileData@lockframework@@PEAVWeakRef@01@@Z @ 0x180189850 (--$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettings.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180189F08 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SubscribeToTilesAddedOrRemovedEvents(
        SystemSettings::Personalization::LockScreenStatusAppList *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v6; // rax
  int v7; // eax
  __int64 *v8; // rax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  __int64 v13[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+68h] [rbp+28h] BYREF
  __int64 *v17; // [rsp+70h] [rbp+30h] BYREF

  v2 = *((_QWORD *)this + 33);
  if ( v2 )
  {
    v15 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 72LL))(v2, &v15);
    if ( (v4 & 0x80000000) != 0 )
    {
      v3 = 646LL;
      goto LABEL_4;
    }
    if ( !v15 )
    {
      v3 = 647LL;
      goto LABEL_3;
    }
    v16 = 0LL;
    v17 = &v16;
    v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 33);
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v17);
    v7 = Microsoft::WRL::AsWeak<lockframework::ILockScreenSettingsTileData>(v5, v6);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        650LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)(unsigned int)v7);
LABEL_18:
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v16);
      return v4;
    }
    v8 = lambda_4f1513fbf0c17f3129097fa0712b235b_::_lambda_4f1513fbf0c17f3129097fa0712b235b_(v13, &v16, (__int64)this);
    wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64___lambda_4f1513fbf0c17f3129097fa0712b235b___(
      (__int64 *)&v17,
      (__int64)v8);
    lambda_f076f0ab9a438a5ebe7d8c8409533a9c_::__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_((__int64)v13);
    if ( v17 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 33) + 112LL))(
              *((_QWORD *)this + 33),
              v17,
              (char *)this + 272);
      v4 = v11;
      if ( v11 >= 0 )
      {
        v4 = 0;
        goto LABEL_17;
      }
      v9 = (unsigned int)v11;
      v10 = 663LL;
    }
    else
    {
      v4 = -2147024882;
      v9 = 2147942414LL;
      v10 = 661LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v9);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v17);
    goto LABEL_18;
  }
  v3 = 644LL;
LABEL_3:
  v4 = -2147418113;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)v4);
  return v4;
}
