/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x180376060
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180375DE4 (--$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180376918 (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180376FAC (-TouchpadActionsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180377948 (-TouchpadVolumeGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TouchpadActionsComponent::RuntimeClassInitialize(TouchpadActionsComponent *this)
{
  void **v1; // rsi
  const struct _GUID *v3; // rcx
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // rdx
  const struct _GUID *v8; // rcx
  __int64 v9; // r9
  const struct _GUID *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // r9
  int v13[4]; // [rsp+38h] [rbp-9h] BYREF
  __int128 v14; // [rsp+48h] [rbp+7h] BYREF
  void *v15; // [rsp+58h] [rbp+17h]
  __int64 v16; // [rsp+60h] [rbp+1Fh]
  __int128 v17; // [rsp+68h] [rbp+27h]
  __int64 v18; // [rsp+78h] [rbp+37h]
  __int64 v19; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v1 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  v13[0] = TouchpadActionsGestureHandler_CreateInstance(v3, v1);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v13,
          L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
          (const unsigned __int16 *)0x25,
          v4,
          0LL) )
  {
    v5 = v13[0];
    if ( v13[0] >= 0 )
      return v5;
    v6 = 37LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
      (const char *)v5);
    return v5;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  v13[0] = TouchpadActionsManager_CreateInstance(v8, (void **)this + 20);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v13,
          L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
          (const unsigned __int16 *)0x26,
          v9,
          0LL) )
  {
    v5 = v13[0];
    if ( v13[0] >= 0 )
      return v5;
    v6 = 38LL;
    goto LABEL_4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  v13[0] = TouchpadVolumeGestureHandler_CreateInstance(v10, (void **)this + 19);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v13,
          L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
          (const unsigned __int16 *)0x27,
          v11,
          0LL) )
  {
    v5 = v13[0];
    if ( v13[0] >= 0 )
      return v5;
    v6 = 39LL;
    goto LABEL_4;
  }
  v15 = *v1;
  v16 = 0LL;
  v18 = *((_QWORD *)this + 19);
  v14 = *(_OWORD *)&SID_TouchpadActionsGestureHandler.Revision;
  v19 = 0LL;
  v17 = *(_OWORD *)&SID_TouchpadVolumeGestureHandler.Revision;
  v13[0] = CImmersiveShellComponent::RegisterServiceInformation(
             (TouchpadActionsComponent *)((char *)this + 40),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&v14,
             2LL);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v13,
          L"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
          (const unsigned __int16 *)0x2F,
          v12,
          0LL) )
  {
    v5 = v13[0];
    if ( v13[0] >= 0 )
      return v5;
    v6 = 47LL;
    goto LABEL_4;
  }
  return 0LL;
}
