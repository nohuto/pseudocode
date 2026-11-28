/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180378A1C
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180378744 (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803793D4 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  void **v1; // rbx
  const struct _GUID *v3; // rcx
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // r9
  char *v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h] BYREF
  void *v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  LODWORD(v9) = TouchpadSettingsManager_CreateInstance(v3, v1);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v9,
          L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
          (const unsigned __int16 *)0x28,
          v4,
          0LL) )
  {
    v5 = (unsigned int)v9;
    if ( (int)v9 >= 0 )
      return v5;
    v6 = 40LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      (const char *)v5);
    return v5;
  }
  v11 = *v1;
  v10 = *(_OWORD *)&SID_TouchpadSettingsManager.Revision;
  v12 = 0LL;
  LODWORD(v9) = CImmersiveShellComponent::RegisterServiceInformation(
                  (TouchpadGestureComponent *)((char *)this + 24),
                  (const struct CImmersiveShellComponent::ISC_SERVICE *)&v10,
                  1LL);
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)&v9,
          L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
          (const unsigned __int16 *)0x2F,
          v8,
          0LL) )
  {
    v5 = (unsigned int)v9;
    if ( (int)v9 >= 0 )
      return v5;
    v6 = 47LL;
    goto LABEL_4;
  }
  return 0LL;
}
