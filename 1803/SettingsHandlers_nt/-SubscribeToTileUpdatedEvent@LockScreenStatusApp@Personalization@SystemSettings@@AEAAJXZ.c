/*
 * XREFs of ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18018BB44
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x18018A364 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18003DC18 (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64___lambda_ef5aa4a051064f0ccf850b1a27727970___ @ 0x180058B5C (wil--MakeAgileCallbackNoThrow_Windows--Foundation--ITypedEventHandler_lockframework--LockScreenS.c)
 *     _lambda_f076f0ab9a438a5ebe7d8c8409533a9c_::__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_ @ 0x1800689B0 (_lambda_f076f0ab9a438a5ebe7d8c8409533a9c_--__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettingsTileData@lockframework@@PEAVWeakRef@01@@Z @ 0x180189850 (--$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettings.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180189F08 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // edi
  __int64 *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v15; // [rsp+68h] [rbp+28h] BYREF

  v14 = 0LL;
  v15 = &v14;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
  v4 = Microsoft::WRL::AsWeak<lockframework::ILockScreenSettingsTileData>(v2, v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      157LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
  Microsoft::WRL::WeakRef::WeakRef(v12, &v14);
  v12[1] = (__int64)this;
  wil::MakeAgileCallbackNoThrow_Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64___lambda_ef5aa4a051064f0ccf850b1a27727970___(
    (__int64 *)&v15,
    (__int64)v12);
  lambda_f076f0ab9a438a5ebe7d8c8409533a9c_::__lambda_f076f0ab9a438a5ebe7d8c8409533a9c_((__int64)v12);
  v6 = v15;
  if ( !v15 )
  {
    v5 = -2147024882;
    v7 = 2147942414LL;
    v8 = 168LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)v7);
    goto LABEL_9;
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 34) + 88LL))(
         *((_QWORD *)this + 34),
         v15,
         (char *)this + 280);
  v5 = v9;
  if ( v9 < 0 )
  {
    v7 = (unsigned int)v9;
    v8 = 170LL;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_9:
  if ( v6 )
    (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
LABEL_11:
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v5;
}
