/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18007C4B0
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007C414 (--$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800218FC (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18002AFCC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGesture@@@Z @ 0x18007C770 (--$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft.c)
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C8F0 (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18007CA60 (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsComponent::RuntimeClassInitialize(TouchpadActionsComponent *this)
{
  void **v1; // r14
  const struct _GUID *v3; // rcx
  unsigned int v4; // edi
  __int64 v5; // r9
  const struct _GUID *v6; // rcx
  __int64 v7; // r9
  __int64 *v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // r9
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rdx
  char *v18[2]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v19; // [rsp+40h] [rbp-9h] BYREF
  void *v20; // [rsp+50h] [rbp+7h]
  __int64 v21; // [rsp+58h] [rbp+Fh]
  __int128 v22; // [rsp+60h] [rbp+17h]
  __int64 v23; // [rsp+70h] [rbp+27h]
  __int64 v24; // [rsp+78h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v1 = (void **)((char *)this + 144);
  v3 = (const struct _GUID *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v3->Data1 + 16LL))(v3);
  }
  v4 = 37;
  LODWORD(v18[0]) = TouchpadActionsGestureHandler_CreateInstance(v3, v1);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v18,
          L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
          (const unsigned __int16 *)0x25,
          v5,
          0LL) )
    goto LABEL_12;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 20);
  v4 = 38;
  LODWORD(v18[0]) = TouchpadActionsManager_CreateInstance(v6, (void **)this + 20);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v18,
          L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
          (const unsigned __int16 *)0x26,
          v7,
          0LL) )
    goto LABEL_12;
  v8 = (__int64 *)((char *)this + 152);
  v9 = *((_QWORD *)this + 19);
  if ( v9 )
  {
    *v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  *v8 = 0LL;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture,>(v18);
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = 217LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_9;
  }
  v10 = (**(__int64 (__fastcall ***)(char *, GUID *, char *))v18[0])(
          v18[0],
          &GUID_1d8f3ed0_02cb_4293_b8c9_a723f7a434a8,
          (char *)this + 152);
  v11 = v10;
  if ( v10 < 0 )
  {
    v17 = 218LL;
    goto LABEL_18;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  LODWORD(v18[0]) = v11;
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v18,
          L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
          (const unsigned __int16 *)0x27,
          v12,
          0LL) )
  {
    v15 = (unsigned int)v18[0];
    if ( SLODWORD(v18[0]) >= 0 )
      return v15;
    v16 = 39LL;
    goto LABEL_14;
  }
  v20 = *v1;
  v21 = 0LL;
  v23 = *v8;
  v19 = *(_OWORD *)&SID_TouchpadActionsGestureHandler.Revision;
  v24 = 0LL;
  v22 = *(_OWORD *)&SID_TouchpadVolumeGestureHandler.Revision;
  v4 = 47;
  LODWORD(v18[0]) = CImmersiveShellComponent::RegisterServiceInformation(
                      (TouchpadActionsComponent *)((char *)this + 40),
                      (__int64)&v19,
                      2uLL);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)v18,
         L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
         (const unsigned __int16 *)0x2F,
         v13,
         0LL) )
  {
    return 0LL;
  }
LABEL_12:
  v15 = (unsigned int)v18[0];
  if ( SLODWORD(v18[0]) < 0 )
  {
    v16 = v4;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
      (const char *)v15);
  }
  return v15;
}
