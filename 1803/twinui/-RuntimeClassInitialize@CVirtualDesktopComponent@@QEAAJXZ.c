/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18037E53C
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18037DF94 (--$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18003F8B4 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18009CF50 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800F8FCC (-IsBiDiLocale@@YAHK@Z.c)
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18037E094 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 *     ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18037FC00 (-CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180380818 (-CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x180380DC8 (-CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@.c)
 *     ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180381900 (-CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesk.c)
 *     ?VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180382600 (-VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z @ 0x180383384 (-VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEA.c)
 *     ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180383910 (-CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPer.c)
 *     ?CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180384210 (-CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x180384698 (-CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualD.c)
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18038544C (-CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVis.c)
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18038A4E8 (-VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollec.c)
 *     ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x18038B078 (-VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@AEBU_GUID@@PEAPEAX@Z @ 0x18038B6C0 (-VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18038B910 (-CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@AEBU_GUID@@PEAPEAX@Z @ 0x18038C474 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18038CC34 (-VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCol.c)
 *     ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18038D4F0 (-VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificati.c)
 *     ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x1803919C8 (-VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@.c)
 *     ?VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18039569C (-VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CVirtualDesktopComponent::RuntimeClassInitialize(CVirtualDesktopComponent *this)
{
  void **v2; // rsi
  const struct _GUID *v3; // rcx
  __int64 v4; // r9
  unsigned int v5; // ebx
  signed __int32 v6; // r14d
  const struct _GUID *v7; // r8
  __int64 v8; // r9
  const struct _GUID *v9; // rdx
  __int64 v10; // r9
  const struct _GUID *v11; // r8
  __int64 v12; // r9
  const struct _GUID *v13; // rcx
  __int64 v14; // r9
  const struct _GUID *v15; // rdx
  __int64 v16; // r9
  LANGID ThreadUILanguage; // ax
  bool v18; // bl
  const struct _GUID *v19; // r9
  __int64 v20; // r9
  const struct _GUID *v21; // rcx
  unsigned int v22; // r15d
  __int64 v23; // r9
  __int64 v24; // rdx
  const struct _GUID *v25; // r9
  __int64 v26; // r9
  struct IVirtualDesktopManagerPrivate **v27; // rbx
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r9
  __int64 v31; // r9
  _QWORD *v32; // r15
  __int64 v33; // r9
  __int64 v34; // r9
  const struct _GUID *v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rdx
  const struct _GUID *v38; // r8
  __int64 v39; // r9
  const struct _GUID *v40; // r9
  __int64 v41; // r9
  __int64 v42; // rdx
  const struct _GUID *v43; // r9
  __int64 v44; // r9
  __int64 v45; // r9
  __int64 v46; // r9
  __int64 v47; // rdx
  __int64 v48; // r9
  const struct _GUID *v49; // rdx
  __int64 v50; // r9
  __int64 v51; // r9
  __int64 v52; // r9
  struct _GUID *v54; // [rsp+28h] [rbp-E0h]
  struct _GUID *v55; // [rsp+30h] [rbp-D8h]
  void **v56; // [rsp+38h] [rbp-D0h]
  char v57; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v58; // [rsp+4Ch] [rbp-BCh] BYREF
  struct IVirtualDesktopCollection *v59; // [rsp+50h] [rbp-B8h] BYREF
  struct IVirtualDesktopVisibilityPolicy *v60; // [rsp+58h] [rbp-B0h] BYREF
  struct IVirtualDesktopNotification *v61; // [rsp+60h] [rbp-A8h] BYREF
  struct IVirtualDesktopPersistence *v62; // [rsp+68h] [rbp-A0h] BYREF
  int v63; // [rsp+70h] [rbp-98h] BYREF
  int v64; // [rsp+74h] [rbp-94h] BYREF
  int v65; // [rsp+78h] [rbp-90h] BYREF
  int v66; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v67; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v68; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v69; // [rsp+88h] [rbp-80h] BYREF
  int v70; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v71; // [rsp+90h] [rbp-78h] BYREF
  int v72; // [rsp+94h] [rbp-74h] BYREF
  int v73; // [rsp+98h] [rbp-70h] BYREF
  int v74; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v75; // [rsp+A0h] [rbp-68h] BYREF
  int v76; // [rsp+A4h] [rbp-64h] BYREF
  int v77; // [rsp+A8h] [rbp-60h] BYREF
  int v78; // [rsp+ACh] [rbp-5Ch] BYREF
  int v79; // [rsp+B0h] [rbp-58h] BYREF
  int v80; // [rsp+B4h] [rbp-54h] BYREF
  int v81; // [rsp+B8h] [rbp-50h] BYREF
  int Instance; // [rsp+BCh] [rbp-4Ch] BYREF
  int v83; // [rsp+C0h] [rbp-48h] BYREF
  int v84; // [rsp+C4h] [rbp-44h] BYREF
  int v85; // [rsp+C8h] [rbp-40h] BYREF
  struct IVirtualDesktopAnimationSyncNotificationServicePrivate *v86; // [rsp+D0h] [rbp-38h] BYREF
  struct IVirtualDesktopRegistryHelpers *v87; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v88; // [rsp+E0h] [rbp-28h] BYREF
  void *v89; // [rsp+E8h] [rbp-20h] BYREF
  struct IVirtualDesktopDefaultForegroundHandler *v90; // [rsp+F0h] [rbp-18h] BYREF
  struct IVirtualDesktopFactory *v91[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v92; // [rsp+108h] [rbp+0h] BYREF
  struct IVirtualDesktopManagerPrivate *v93; // [rsp+118h] [rbp+10h]
  __int64 v94; // [rsp+120h] [rbp+18h]
  __int128 v95; // [rsp+128h] [rbp+20h]
  void *v96; // [rsp+138h] [rbp+30h]
  __int64 v97; // [rsp+140h] [rbp+38h]
  __int128 v98; // [rsp+148h] [rbp+40h]
  struct IVirtualDesktopNotification *v99; // [rsp+158h] [rbp+50h]
  __int64 v100; // [rsp+160h] [rbp+58h]
  GUID v101; // [rsp+168h] [rbp+60h]
  __int64 v102; // [rsp+178h] [rbp+70h]
  __int64 v103; // [rsp+180h] [rbp+78h]
  __int128 v104; // [rsp+188h] [rbp+80h]
  struct IVirtualDesktopAnimationSyncNotificationServicePrivate *v105; // [rsp+198h] [rbp+90h]
  __int64 v106; // [rsp+1A0h] [rbp+98h]
  __int128 v107; // [rsp+1A8h] [rbp+A0h]
  __int64 v108; // [rsp+1B8h] [rbp+B0h]
  __int64 v109; // [rsp+1C0h] [rbp+B8h]
  GUID v110; // [rsp+1C8h] [rbp+C0h]
  __int64 v111; // [rsp+1D8h] [rbp+D0h]
  __int64 v112; // [rsp+1E0h] [rbp+D8h]
  __int128 v113; // [rsp+1E8h] [rbp+E0h]
  __int64 v114; // [rsp+1F8h] [rbp+F0h]
  __int64 v115; // [rsp+200h] [rbp+F8h]
  __int128 v116; // [rsp+208h] [rbp+100h]
  __int64 v117; // [rsp+218h] [rbp+110h]
  __int64 v118; // [rsp+220h] [rbp+118h]
  wil::details::in1diag3 *retaddr; // [rsp+260h] [rbp+158h]

  v91[1] = (struct IVirtualDesktopFactory *)-2LL;
  v2 = (void **)((char *)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  Instance = CVirtualDesktopLock_CreateInstance(v3, v2);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&Instance,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
         (const unsigned __int16 *)0x31,
         v4,
         0LL) )
  {
    v6 = _InterlockedExchangeAdd(
           (volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext,
           1u);
    v61 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease((__int64 *)&v61);
    v83 = CVirtualDesktopNotifications_CreateInstance(v6 + 1, (struct IVirtualDesktopLock *)*v2, v7, (void **)&v61);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v83,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x37,
            v8,
            0LL) )
    {
      v5 = v83;
      if ( v83 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          55LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v83);
      goto LABEL_83;
    }
    v60 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
    v84 = CVirtualDesktopVisibilityPolicy_CreateInstance(v61, v9, (void **)&v60);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v84,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x3B,
            v10,
            0LL) )
    {
      v5 = v84;
      if ( v84 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          59LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v84);
      goto LABEL_82;
    }
    v91[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v91);
    v85 = CVirtualDesktopFactory_CreateInstance(v60, (struct IVirtualDesktopLock *)*v2, v11, (void **)v91);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v85,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x3F,
            v12,
            0LL) )
    {
      v5 = v85;
      if ( v85 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          63LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v85);
      goto LABEL_81;
    }
    v87 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
    v63 = VirtualDesktopRegistryHelpers_CreateInstance(v13, (void **)&v87);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v63,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x43,
            v14,
            0LL) )
    {
      v5 = v63;
      if ( v63 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          67LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v63);
      goto LABEL_80;
    }
    v62 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
    v64 = VirtualDesktopPersistence_CreateInstance(v87, v15, (void **)&v62);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v64,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x47,
            v16,
            0LL) )
    {
      v5 = v64;
      if ( v64 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          71LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v64);
      goto LABEL_79;
    }
    v59 = 0LL;
    ThreadUILanguage = GetThreadUILanguage();
    v18 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
    v65 = CVirtualDesktopCollection_CreateInstance(v91[0], v62, v18, v19, (void **)&v59);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v65,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x4B,
            v20,
            0LL) )
    {
      v5 = v65;
      if ( v65 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          75LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v65);
      goto LABEL_78;
    }
    v90 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
    v66 = CVirtualDesktopDefaultForegroundHandler_CreateInstance(v21, (void **)&v90);
    v22 = 79;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v66,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x4F,
            v23,
            0LL) )
    {
      v5 = v66;
      goto LABEL_24;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
    v67 = CVirtualDesktopForegroundPolicy_CreateInstance(v59, v60, v90, v25, (void **)this + 19);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v67,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x55,
            v26,
            0LL) )
    {
      v5 = v67;
      if ( v67 < 0 )
      {
        v24 = 85LL;
        goto LABEL_39;
      }
LABEL_77:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v90);
LABEL_78:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v59);
LABEL_79:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v62);
LABEL_80:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
LABEL_81:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v91);
LABEL_82:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
LABEL_83:
      Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease((__int64 *)&v61);
      return v5;
    }
    v27 = (struct IVirtualDesktopManagerPrivate **)((char *)this + 160);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
    v68 = CVirtualDesktopManager_CreateInstance(
            v59,
            v60,
            v61,
            *((struct IVirtualDesktopForegroundPolicy **)this + 19),
            v62,
            (struct IVirtualDesktopLock *)*v2,
            (const struct _GUID *)v56,
            (void **)this + 20);
    v22 = 94;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v68,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x5E,
            v28,
            0LL) )
    {
      v5 = v68;
      goto LABEL_24;
    }
    v69 = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(v29, &v57, &v58, v30);
    v22 = 98;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v69,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x62,
            v31,
            0LL) )
    {
      v5 = v69;
LABEL_24:
      if ( (v5 & 0x80000000) != 0 )
      {
        v24 = v22;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v24,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)v5);
        goto LABEL_77;
      }
      goto LABEL_77;
    }
    v58 &= -(v57 != 0);
    v32 = (_QWORD *)((char *)this + 192);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
    v70 = VirtualDesktopTabletModePolicy_CreateInstance(v58, v59, *v27, v60, *v2);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v70,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x6F,
            v33,
            0LL) )
    {
      v5 = v70;
      if ( v70 < 0 )
      {
        v24 = 111LL;
        goto LABEL_39;
      }
      goto LABEL_77;
    }
    v71 = (*(__int64 (__fastcall **)(struct IVirtualDesktopPersistence *, _QWORD, struct IVirtualDesktopManagerPrivate *, struct IVirtualDesktopCollection *, _QWORD))(*(_QWORD *)v62 + 40LL))(
            v62,
            v58,
            *v27,
            v59,
            *v32);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v71,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x73,
            v34,
            0LL) )
    {
      v5 = v71;
      if ( v71 < 0 )
      {
        v24 = 115LL;
        goto LABEL_39;
      }
      goto LABEL_77;
    }
    v86 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
    v72 = VirtualDesktopAnimationSyncNotifications_CreateInstance(v6 + 1, v35, (void **)&v86);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v72,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x78,
            v36,
            0LL) )
    {
      v5 = v72;
      if ( v72 < 0 )
      {
        v37 = 120LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v37,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)v5);
        goto LABEL_76;
      }
      goto LABEL_76;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    v73 = VirtualDesktopSwitchAnimator_CreateInstance(*v27, v86, v38, (void **)this + 21);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v73,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x7D,
            v39,
            0LL) )
    {
      v5 = v73;
      if ( v73 < 0 )
      {
        v37 = 125LL;
        goto LABEL_46;
      }
LABEL_76:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v86);
      goto LABEL_77;
    }
    v89 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
    v74 = CVirtualDesktopHotkeyHandler_CreateInstance(
            *v27,
            *((struct IVirtualDesktopSwitchAnimator **)this + 21),
            (struct IVirtualDesktopLock *)*v2,
            v40,
            &v89);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v74,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x84,
            v41,
            0LL) )
    {
      v5 = v74;
      if ( v74 < 0 )
      {
        v42 = 132LL;
LABEL_56:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v42,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)v5);
        goto LABEL_75;
      }
      goto LABEL_75;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
    v75 = VirtualDesktopWindowMoveManager_CreateInstance(*v27, v59, v60, v43, (void **)this + 22);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v75,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x8A,
            v44,
            0LL) )
    {
      v5 = v75;
      if ( v75 < 0 )
      {
        v42 = 138LL;
        goto LABEL_56;
      }
LABEL_75:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v89);
      goto LABEL_76;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
    v76 = VirtualDesktopsApi_CreateInstance(
            *v27,
            v59,
            v60,
            *((struct IVirtualDesktopWindowMoveManager **)this + 22),
            (struct IVirtualDesktopLock *)*v2,
            v55,
            (void **)this + 23);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v76,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x92,
            v45,
            0LL) )
    {
      v5 = v76;
      if ( v76 < 0 )
      {
        v42 = 146LL;
        goto LABEL_56;
      }
      goto LABEL_75;
    }
    v88 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    v77 = (**(__int64 (__fastcall ***)(struct IVirtualDesktopNotification *, GUID *, __int64 *))v61)(
            v61,
            &GUID_81ae09de_340b_4b9f_9cba_61bb8e6a8a68,
            &v88);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v77,
           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
           (const unsigned __int16 *)0x95,
           v46,
           0LL) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
      v78 = VirtualDesktopAcessibility_CreateInstance(v58, v88, v59, *v27, *v2);
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v78,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0x9E,
             v48,
             0LL) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
        v79 = VirtualDesktopGestureHandler_CreateInstance(*v27, v49, (void **)this + 26);
        if ( CRVPrivate::_VerifyCriticalResult(
               (CRVPrivate *)&v79,
               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
               (const unsigned __int16 *)0xA0,
               v50,
               0LL) )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
          v80 = VirtualDesktopPinnedAppsHandler_CreateInstance(
                  *v27,
                  v87,
                  v60,
                  (struct IVirtualDesktopLock *)*v2,
                  v54,
                  (void **)this + 25);
          if ( CRVPrivate::_VerifyCriticalResult(
                 (CRVPrivate *)&v80,
                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                 (const unsigned __int16 *)0xA7,
                 v51,
                 0LL) )
          {
            v92 = *(_OWORD *)&SID_VirtualDesktopManager.Revision;
            v93 = *v27;
            v94 = 0LL;
            v95 = *(_OWORD *)&SID_VirtualDesktopHotkeyHandler.Revision;
            v96 = v89;
            v97 = 0LL;
            v98 = *(_OWORD *)&SID_VirtualDesktopNotificationService.Revision;
            v99 = v61;
            v100 = 0LL;
            v101 = IID_IVirtualDesktopManager;
            v102 = *((_QWORD *)this + 23);
            v103 = 0LL;
            v104 = *(_OWORD *)&SID_VirtualDesktopAnimationSyncNotificationService.Revision;
            v105 = v86;
            v106 = 0LL;
            v107 = *(_OWORD *)&SID_VirtualDesktopTabletModePolicyService.Revision;
            v108 = *v32;
            v109 = 0LL;
            v110 = IID_IVirtualDesktopAccessibility;
            v111 = *((_QWORD *)this + 27);
            v112 = 0LL;
            v113 = *(_OWORD *)&SID_VirtualDesktopPinnedApps.Revision;
            v114 = *((_QWORD *)this + 25);
            v115 = 0LL;
            v116 = *(_OWORD *)&SID_VirtualDesktopGestureHandler.Revision;
            v117 = *((_QWORD *)this + 26);
            v118 = 0LL;
            v81 = CImmersiveShellComponent::RegisterServiceInformation(
                    (CVirtualDesktopComponent *)((char *)this + 40),
                    (const struct CImmersiveShellComponent::ISC_SERVICE *)&v92,
                    9LL);
            if ( CRVPrivate::_VerifyCriticalResult(
                   (CRVPrivate *)&v81,
                   L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                   (const unsigned __int16 *)0xB5,
                   v52,
                   0LL) )
            {
              v5 = 0;
              goto LABEL_74;
            }
            v5 = v81;
            if ( v81 < 0 )
            {
              v47 = 181LL;
              goto LABEL_72;
            }
          }
          else
          {
            v5 = v80;
            if ( v80 < 0 )
            {
              v47 = 167LL;
              goto LABEL_72;
            }
          }
        }
        else
        {
          v5 = v79;
          if ( v79 < 0 )
          {
            v47 = 160LL;
            goto LABEL_72;
          }
        }
      }
      else
      {
        v5 = v78;
        if ( v78 < 0 )
        {
          v47 = 158LL;
          goto LABEL_72;
        }
      }
    }
    else
    {
      v5 = v77;
      if ( v77 < 0 )
      {
        v47 = 149LL;
LABEL_72:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v47,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)v5);
      }
    }
LABEL_74:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v88);
    goto LABEL_75;
  }
  v5 = Instance;
  if ( Instance < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      49LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)Instance);
  return v5;
}
