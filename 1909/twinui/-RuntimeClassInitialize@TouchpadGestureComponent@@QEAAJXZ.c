/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x180084F7C
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180084EA4 (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18004A534 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18004C6F8 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  void **v1; // rbx
  const struct _GUID *v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdx
  char *v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+38h] [rbp-30h] BYREF
  void *v11; // [rsp+48h] [rbp-20h]
  __int64 v12; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  LODWORD(v9) = TouchpadSettingsManager_CreateInstance(v3, v1);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v9,
         L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
         (const unsigned __int16 *)0x28,
         v4,
         0LL) )
  {
    v11 = *v1;
    v10 = *(_OWORD *)&SID_TouchpadSettingsManager.Revision;
    v12 = 0LL;
    LODWORD(v9) = CImmersiveShellComponent::RegisterServiceInformation(
                    (TouchpadGestureComponent *)((char *)this + 24),
                    (__int64)&v10,
                    1uLL);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v9,
           L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
           (const unsigned __int16 *)0x2F,
           v5,
           0LL) )
    {
      return 0LL;
    }
    v7 = (unsigned int)v9;
    if ( (int)v9 < 0 )
    {
      v8 = 47LL;
      goto LABEL_6;
    }
  }
  else
  {
    v7 = (unsigned int)v9;
    if ( (int)v9 < 0 )
    {
      v8 = 40LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        (const char *)v7);
    }
  }
  return v7;
}
