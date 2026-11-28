/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B2470 (--$MakeAndInitialize@VCVirtualDesktopComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18001F18C (-VirtualDesktopAcessibility_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificati.c)
 *     ?CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18001FB68 (-CVirtualDesktopNotifications_CreateInstance@@YAJKPEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D7C (-InternalRelease@-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ @ 0x180020FB4 (-InternalRelease@-$ComPtr@VCVirtualDesktopNotificationsDerived@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180021AE0 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ @ 0x180021B50 (-InternalRelease@-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180021C10 (-InternalRelease@-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ??$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTATE@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180069874 (--$wnf_query_nothrow@W4_TABLETMODESTATE@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_TABLETMODESTAT.c)
 *     ?VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180069958 (-VirtualDesktopsApi_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCol.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopRegistryHelpers@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180069E30 (-VirtualDesktopPinnedAppsHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 *     ?VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180069FA4 (-VirtualDesktopRegistryHelpers_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEAPEAX@Z @ 0x18006A0E0 (-VirtualDesktopPersistence_CreateInstance@@YAJPEAUIVirtualDesktopRegistryHelpers@@AEBU_GUID@@PEA.c)
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x18006A240 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ @ 0x18006A434 (-InternalRelease@-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AE3C (-InternalRelease@-$ComPtr@UIVirtualDesktopRegistryHelpers@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x18006E6EC (-VirtualDesktopGestureHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@.c)
 *     ?CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006EEA8 (-CVirtualDesktopFactory_CreateInstance@@YAJPEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesk.c)
 *     ?VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F0B8 (-VirtualDesktopSwitchAnimator_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F3CC (-VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollec.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F5BC (-InternalRelease@-$ComPtr@VVirtualDesktopTabletModeNotificationListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x18006F834 (-CVirtualDesktopHotkeyHandler_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtual.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800718DC (-InternalRelease@-$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsof.c)
 *     ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x18007199C (-VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800A5974 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AC004 (-VirtualDesktopWindowMoveManager_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirt.c)
 *     ?CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AC9D4 (-CVirtualDesktopLock_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopDefaultForegroundHandler@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ACAD8 (-CVirtualDesktopForegroundPolicy_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualD.c)
 *     ?CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800ADD18 (-CVirtualDesktopCollection_CreateInstance@@YAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPer.c)
 *     ?CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1800ADF78 (-CVirtualDesktopVisibilityPolicy_CreateInstance@@YAJPEAUIVirtualDesktopNotification@@AEBU_GUID@@.c)
 *     ?CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AE0D0 (-CVirtualDesktopDefaultForegroundHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AE6F8 (-CVirtualDesktopManager_CreateInstance@@YAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVis.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CVirtualDesktopComponent::RuntimeClassInitialize(CVirtualDesktopComponent *this)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopLock> *p_spLock; // rsi
  IVirtualDesktopLock *ptr; // rcx
  CCriticalFailureHandler *v4; // r9
  signed __int32 v5; // r14d
  const _GUID *v6; // r8
  CCriticalFailureHandler *v7; // r9
  const _GUID *v8; // rdx
  CCriticalFailureHandler *v9; // r9
  const _GUID *v10; // r8
  CCriticalFailureHandler *v11; // r9
  const _GUID *v12; // rcx
  CCriticalFailureHandler *v13; // r9
  const _GUID *v14; // rdx
  CCriticalFailureHandler *v15; // r9
  LANGID ThreadUILanguage; // ax
  bool v17; // bl
  const _GUID *v18; // r9
  CCriticalFailureHandler *v19; // r9
  const _GUID *v20; // rcx
  int v21; // r15d
  CCriticalFailureHandler *v22; // r9
  const _GUID *v23; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy> *p_spDesktopForegroundPolicy; // r15
  IVirtualDesktopForegroundPolicy *v25; // rcx
  CCriticalFailureHandler *v26; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate> *p_spDesktopManager; // rbx
  IVirtualDesktopManagerPrivate *v28; // rcx
  CCriticalFailureHandler *v29; // r9
  const _WNF_STATE_NAME *v30; // rcx
  wil::WNF_CHANGE_STAMP_STRUCT *v31; // r9
  CCriticalFailureHandler *v32; // r9
  _TABLETMODESTATE v33; // ecx
  VirtualDesktopTabletModePolicy **p_spTabletModePolicy; // r13
  IVirtualDesktopTabletModePolicy *v35; // rdx
  CCriticalFailureHandler *v36; // r9
  HRESULT (__fastcall *RestoreVirtualDesktopState)(IVirtualDesktopPersistence *, _TABLETMODESTATE, IVirtualDesktopManagerPrivate *, IVirtualDesktopCollection *, IVirtualDesktopTabletModePolicy *); // rax
  CVirtualDesktopManager *v38; // r8
  int v39; // eax
  CCriticalFailureHandler *v40; // r9
  const _GUID *v41; // rdx
  CCriticalFailureHandler *v42; // r9
  const _GUID *v43; // r8
  Microsoft::WRL::ComPtr<IVirtualDesktopSwitchAnimator> *p_spVirtualDesktopSwitchAnimator; // r14
  IVirtualDesktopSwitchAnimator *v45; // rcx
  CCriticalFailureHandler *v46; // r9
  const _GUID *v47; // r9
  CCriticalFailureHandler *v48; // r9
  const _GUID *v49; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *p_spVirtualDesktopWindowMoveManager; // r14
  IVirtualDesktopWindowMoveManager *v51; // rcx
  CCriticalFailureHandler *v52; // r9
  IVirtualDesktopsApiInternal *v53; // rcx
  CCriticalFailureHandler *v54; // r9
  CCriticalFailureHandler *v55; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopAccessibilityInternal> *p_spAccessibility; // r12
  IVirtualDesktopAccessibilityInternal *v57; // rcx
  CCriticalFailureHandler *v58; // r9
  const _GUID *v59; // rdx
  Microsoft::WRL::ComPtr<IVirtualDesktopGestureHandler> *p_spGestureHandler; // r14
  IVirtualDesktopGestureHandler *v61; // rcx
  CCriticalFailureHandler *v62; // r9
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedAppsPrivate> *p_spPinnedApps; // r15
  IVirtualDesktopPinnedAppsPrivate *v64; // rcx
  CCriticalFailureHandler *v65; // r9
  CCriticalFailureHandler *v66; // r9
  int ptr_high; // ebx
  unsigned int v69; // edx
  unsigned int v70; // edx
  unsigned int v71; // edx
  unsigned int v72; // edx
  void **pDesktopFactory; // [rsp+28h] [rbp-E0h]
  unsigned __int64 *pLock; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocka; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockb; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockc; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockd; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocke; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockf; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockg; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockh; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocku; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocki; // [rsp+30h] [rbp-D8h]
  IVirtualDesktopLock *pLockj; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockv; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockk; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockl; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockm; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockn; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocko; // [rsp+30h] [rbp-D8h]
  IVirtualDesktopLock *pLockp; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockw; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockq; // [rsp+30h] [rbp-D8h]
  IVirtualDesktopLock *pLockr; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockx; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocks; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLocky; // [rsp+30h] [rbp-D8h]
  unsigned __int64 *pLockt; // [rsp+30h] [rbp-D8h]
  void **pDesktopManager; // [rsp+38h] [rbp-D0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopCollection> spDesktopCollection; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy> spVisibilityPolicy; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy> v103; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification> spNotifications; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence> spPersistence; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence> v106; // [rsp+70h] [rbp-98h] BYREF
  HRESULT Instance; // [rsp+78h] [rbp-90h] BYREF
  HRESULT v108; // [rsp+7Ch] [rbp-8Ch] BYREF
  HRESULT v109; // [rsp+80h] [rbp-88h] BYREF
  HRESULT v110; // [rsp+84h] [rbp-84h] BYREF
  HRESULT v111; // [rsp+88h] [rbp-80h] BYREF
  HRESULT v112; // [rsp+8Ch] [rbp-7Ch] BYREF
  HRESULT v113; // [rsp+90h] [rbp-78h] BYREF
  HRESULT v114; // [rsp+94h] [rbp-74h] BYREF
  HRESULT v115; // [rsp+98h] [rbp-70h] BYREF
  HRESULT v116; // [rsp+9Ch] [rbp-6Ch] BYREF
  HRESULT v117; // [rsp+A0h] [rbp-68h] BYREF
  HRESULT v118; // [rsp+A4h] [rbp-64h] BYREF
  HRESULT v119; // [rsp+A8h] [rbp-60h] BYREF
  HRESULT v120; // [rsp+ACh] [rbp-5Ch] BYREF
  HRESULT v121; // [rsp+B0h] [rbp-58h] BYREF
  HRESULT v122; // [rsp+B4h] [rbp-54h] BYREF
  HRESULT __hrRet; // [rsp+B8h] [rbp-50h] BYREF
  HRESULT v124; // [rsp+BCh] [rbp-4Ch] BYREF
  HRESULT phr; // [rsp+C0h] [rbp-48h] BYREF
  HRESULT hr; // [rsp+C4h] [rbp-44h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> spAnimationSyncNotifications; // [rsp+C8h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> spRegistryHelpers; // [rsp+D0h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationServicePrivate> spNotificationService; // [rsp+D8h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopHotkeyHandler> spHotkeyHandler; // [rsp+E0h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopDefaultForegroundHandler> spDefaultForegroundHandler; // [rsp+E8h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory> spDesktopFactory; // [rsp+F0h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory> v133; // [rsp+F8h] [rbp-10h] BYREF
  CImmersiveShellComponent::ISC_SERVICE rgServices[9]; // [rsp+100h] [rbp-8h] BYREF
  __int64 v135; // [rsp+220h] [rbp+118h]
  void *retaddr; // [rsp+260h] [rbp+158h]

  *(_QWORD *)&rgServices[0].guidService.Data1 = -2LL;
  p_spLock = &this->_spLock;
  ptr = this->_spLock.ptr_;
  if ( ptr )
  {
    p_spLock->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  phr = CVirtualDesktopLock_CreateInstance((const _GUID *)ptr, (void **)&p_spLock->ptr_);
  if ( CRVPrivate::_VerifyCriticalResult(
         &phr,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
         0x31u,
         v4,
         0LL,
         pLock) )
  {
    v5 = _InterlockedExchangeAdd(
           (volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext,
           1u);
    spPersistence.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *)&spPersistence);
    hr = CVirtualDesktopNotifications_CreateInstance(v5 + 1, p_spLock->ptr_, v6, (void **)&spPersistence.ptr_);
    if ( !CRVPrivate::_VerifyCriticalResult(
            &hr,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x37u,
            v7,
            0LL,
            pLocka) )
    {
      ptr_high = hr;
      if ( hr < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x37u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          hr);
      goto LABEL_56;
    }
    v103.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&v103);
    LODWORD(spAnimationSyncNotifications.ptr_) = CVirtualDesktopVisibilityPolicy_CreateInstance(
                                                   (IVirtualDesktopNotification *)spPersistence.ptr_,
                                                   v8,
                                                   (void **)&v103.ptr_);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (HRESULT *)&spAnimationSyncNotifications,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x3Bu,
            v9,
            0LL,
            pLockb) )
    {
      ptr_high = (int)spAnimationSyncNotifications.ptr_;
      if ( SLODWORD(spAnimationSyncNotifications.ptr_) < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3Bu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (HRESULT)spAnimationSyncNotifications.ptr_);
      goto LABEL_55;
    }
    v133.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v133);
    HIDWORD(spAnimationSyncNotifications.ptr_) = CVirtualDesktopFactory_CreateInstance(
                                                   v103.ptr_,
                                                   p_spLock->ptr_,
                                                   v10,
                                                   (void **)&v133.ptr_);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (HRESULT *)&spAnimationSyncNotifications.ptr_ + 1,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x3Fu,
            v11,
            0LL,
            pLockc) )
    {
      ptr_high = HIDWORD(spAnimationSyncNotifications.ptr_);
      if ( SHIDWORD(spAnimationSyncNotifications.ptr_) < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x3Fu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          SHIDWORD(spAnimationSyncNotifications.ptr_));
      goto LABEL_54;
    }
    spNotificationService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *)&spNotificationService);
    Instance = VirtualDesktopRegistryHelpers_CreateInstance(
                 v12,
                 (VirtualDesktopRegistryHelpers **)&spNotificationService);
    if ( !CRVPrivate::_VerifyCriticalResult(
            &Instance,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x43u,
            v13,
            0LL,
            pLockd) )
    {
      ptr_high = Instance;
      if ( Instance < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x43u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          Instance);
      goto LABEL_53;
    }
    v106.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&v106);
    v108 = VirtualDesktopPersistence_CreateInstance(
             (IVirtualDesktopRegistryHelpers *)spNotificationService.ptr_,
             v14,
             (VirtualDesktopPersistence **)&v106);
    if ( !CRVPrivate::_VerifyCriticalResult(
            &v108,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x47u,
            v15,
            0LL,
            pLocke) )
    {
      ptr_high = v108;
      if ( v108 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x47u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          v108);
      goto LABEL_52;
    }
    spVisibilityPolicy.ptr_ = 0LL;
    ThreadUILanguage = GetThreadUILanguage();
    v17 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopCollection> *)&spVisibilityPolicy);
    v109 = CVirtualDesktopCollection_CreateInstance(v133.ptr_, v106.ptr_, v17, v18, (void **)&spVisibilityPolicy.ptr_);
    if ( !CRVPrivate::_VerifyCriticalResult(
            &v109,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            0x4Bu,
            v19,
            0LL,
            pLockf) )
    {
      ptr_high = v109;
      if ( v109 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x4Bu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          v109);
      goto LABEL_51;
    }
    spDesktopFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&spDesktopFactory);
    v110 = CVirtualDesktopDefaultForegroundHandler_CreateInstance(v20, (void **)&spDesktopFactory.ptr_);
    v21 = 79;
    if ( CRVPrivate::_VerifyCriticalResult(
           &v110,
           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
           0x4Fu,
           v22,
           0LL,
           pLockg) )
    {
      p_spDesktopForegroundPolicy = &this->_spDesktopForegroundPolicy;
      v25 = this->_spDesktopForegroundPolicy.ptr_;
      if ( v25 )
      {
        p_spDesktopForegroundPolicy->ptr_ = 0LL;
        v25->Release(v25);
      }
      v111 = CVirtualDesktopForegroundPolicy_CreateInstance(
               (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
               v103.ptr_,
               (IVirtualDesktopDefaultForegroundHandler *)spDesktopFactory.ptr_,
               v23,
               (void **)&this->_spDesktopForegroundPolicy.ptr_);
      if ( !CRVPrivate::_VerifyCriticalResult(
              &v111,
              L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
              0x55u,
              v26,
              0LL,
              pLockh) )
      {
        ptr_high = v111;
        if ( v111 >= 0 )
          goto LABEL_50;
        v69 = 85;
        goto LABEL_84;
      }
      p_spDesktopManager = &this->_spDesktopManager;
      v28 = this->_spDesktopManager.ptr_;
      if ( v28 )
      {
        p_spDesktopManager->ptr_ = 0LL;
        v28->Release(v28);
      }
      v112 = CVirtualDesktopManager_CreateInstance(
               (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
               v103.ptr_,
               (IVirtualDesktopNotification *)spPersistence.ptr_,
               p_spDesktopForegroundPolicy->ptr_,
               v106.ptr_,
               p_spLock->ptr_,
               (const _GUID *)pDesktopManager,
               (void **)&this->_spDesktopManager.ptr_);
      v21 = 94;
      if ( CRVPrivate::_VerifyCriticalResult(
             &v112,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             0x5Eu,
             v29,
             0LL,
             pLocku) )
      {
        v113 = wil::wnf_query_nothrow<enum _TABLETMODESTATE>(
                 v30,
                 (bool *)&spDesktopCollection,
                 (_TABLETMODESTATE *)&spDesktopCollection.ptr_ + 1,
                 v31);
        v21 = 98;
        if ( CRVPrivate::_VerifyCriticalResult(
               &v113,
               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
               0x62u,
               v32,
               0LL,
               pLocki) )
        {
          v33 = LOBYTE(spDesktopCollection.ptr_) != 0 ? HIDWORD(spDesktopCollection.ptr_) : TABLETMODESTATE_DESKTOPMODE;
          HIDWORD(spDesktopCollection.ptr_) = v33;
          p_spTabletModePolicy = (VirtualDesktopTabletModePolicy **)&this->_spTabletModePolicy;
          v35 = this->_spTabletModePolicy.ptr_;
          if ( v35 )
          {
            *p_spTabletModePolicy = 0LL;
            v35->Release(v35);
            v33 = HIDWORD(spDesktopCollection.ptr_);
          }
          v114 = VirtualDesktopTabletModePolicy_CreateInstance(
                   v33,
                   (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
                   p_spDesktopManager->ptr_,
                   v103.ptr_,
                   p_spLock->ptr_,
                   (const _GUID *)pLockj,
                   (void **)&this->_spTabletModePolicy.ptr_);
          if ( CRVPrivate::_VerifyCriticalResult(
                 &v114,
                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                 0x6Fu,
                 v36,
                 0LL,
                 pLockv) )
          {
            RestoreVirtualDesktopState = v106.ptr_->RestoreVirtualDesktopState;
            v38 = (CVirtualDesktopManager *)p_spDesktopManager->ptr_;
            if ( (char *)RestoreVirtualDesktopState == (char *)VirtualDesktopPersistence::RestoreVirtualDesktopState )
              v39 = VirtualDesktopPersistence::RestoreVirtualDesktopState(
                      (VirtualDesktopPersistence *)v106.ptr_,
                      SHIDWORD(spDesktopCollection.ptr_),
                      v38,
                      (IVirtualDesktop *)spVisibilityPolicy.ptr_,
                      *p_spTabletModePolicy);
            else
              v39 = ((__int64 (__fastcall *)(IVirtualDesktopPersistence *, _QWORD, CVirtualDesktopManager *, IVirtualDesktopVisibilityPolicy *))RestoreVirtualDesktopState)(
                      v106.ptr_,
                      HIDWORD(spDesktopCollection.ptr_),
                      v38,
                      spVisibilityPolicy.ptr_);
            LODWORD(spNotifications.ptr_) = v39;
            if ( CRVPrivate::_VerifyCriticalResult(
                   (HRESULT *)&spNotifications,
                   L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                   0x73u,
                   v40,
                   0LL,
                   pLockk) )
            {
              spRegistryHelpers.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> *)&spRegistryHelpers);
              v115 = VirtualDesktopAnimationSyncNotifications_CreateInstance(
                       v5 + 1,
                       v41,
                       (void **)&spRegistryHelpers.ptr_);
              if ( CRVPrivate::_VerifyCriticalResult(
                     &v115,
                     L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                     0x78u,
                     v42,
                     0LL,
                     pLockl) )
              {
                p_spVirtualDesktopSwitchAnimator = &this->_spVirtualDesktopSwitchAnimator;
                v45 = this->_spVirtualDesktopSwitchAnimator.ptr_;
                if ( v45 )
                {
                  p_spVirtualDesktopSwitchAnimator->ptr_ = 0LL;
                  v45->Release(v45);
                }
                v116 = VirtualDesktopSwitchAnimator_CreateInstance(
                         p_spDesktopManager->ptr_,
                         (IVirtualDesktopAnimationSyncNotificationServicePrivate *)spRegistryHelpers.ptr_,
                         v43,
                         (void **)&this->_spVirtualDesktopSwitchAnimator.ptr_);
                if ( CRVPrivate::_VerifyCriticalResult(
                       &v116,
                       L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                       0x7Du,
                       v46,
                       0LL,
                       pLockm) )
                {
                  spDefaultForegroundHandler.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&spDefaultForegroundHandler);
                  v117 = CVirtualDesktopHotkeyHandler_CreateInstance(
                           p_spDesktopManager->ptr_,
                           p_spVirtualDesktopSwitchAnimator->ptr_,
                           p_spLock->ptr_,
                           v47,
                           (void **)&spDefaultForegroundHandler.ptr_);
                  if ( CRVPrivate::_VerifyCriticalResult(
                         &v117,
                         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                         0x84u,
                         v48,
                         0LL,
                         pLockn) )
                  {
                    p_spVirtualDesktopWindowMoveManager = &this->_spVirtualDesktopWindowMoveManager;
                    v51 = this->_spVirtualDesktopWindowMoveManager.ptr_;
                    if ( v51 )
                    {
                      p_spVirtualDesktopWindowMoveManager->ptr_ = 0LL;
                      v51->Release(v51);
                    }
                    v118 = VirtualDesktopWindowMoveManager_CreateInstance(
                             p_spDesktopManager->ptr_,
                             (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
                             v103.ptr_,
                             v49,
                             (void **)&this->_spVirtualDesktopWindowMoveManager.ptr_);
                    if ( CRVPrivate::_VerifyCriticalResult(
                           &v118,
                           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                           0x8Au,
                           v52,
                           0LL,
                           pLocko) )
                    {
                      v53 = this->_spVirtualDesktopApi.ptr_;
                      if ( v53 )
                      {
                        this->_spVirtualDesktopApi.ptr_ = 0LL;
                        v53->Release(v53);
                      }
                      v119 = VirtualDesktopsApi_CreateInstance(
                               p_spDesktopManager->ptr_,
                               (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
                               v103.ptr_,
                               p_spVirtualDesktopWindowMoveManager->ptr_,
                               p_spLock->ptr_,
                               (const _GUID *)pLockp,
                               (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopManager,IVirtualDesktopsApiInternal,Microsoft::WRL::FtmBase> *)&this->_spVirtualDesktopApi);
                      if ( CRVPrivate::_VerifyCriticalResult(
                             &v119,
                             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                             0x92u,
                             v54,
                             0LL,
                             pLockw) )
                      {
                        spHotkeyHandler.ptr_ = 0LL;
                        Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> *)&spHotkeyHandler);
                        v120 = spPersistence.ptr_->QueryInterface(
                                 spPersistence.ptr_,
                                 &GUID_81ae09de_340b_4b9f_9cba_61bb8e6a8a68,
                                 (void **)&spHotkeyHandler);
                        if ( CRVPrivate::_VerifyCriticalResult(
                               &v120,
                               L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                               0x95u,
                               v55,
                               0LL,
                               pLockq) )
                        {
                          p_spAccessibility = &this->_spAccessibility;
                          v57 = this->_spAccessibility.ptr_;
                          if ( v57 )
                          {
                            p_spAccessibility->ptr_ = 0LL;
                            v57->Release(v57);
                          }
                          v121 = VirtualDesktopAcessibility_CreateInstance(
                                   SHIDWORD(spDesktopCollection.ptr_),
                                   (IVirtualDesktopNotificationServicePrivate *)spHotkeyHandler.ptr_,
                                   (IVirtualDesktopCollection *)spVisibilityPolicy.ptr_,
                                   p_spDesktopManager->ptr_,
                                   p_spLock->ptr_,
                                   (const _GUID *)pLockr,
                                   (void **)&this->_spAccessibility.ptr_);
                          if ( CRVPrivate::_VerifyCriticalResult(
                                 &v121,
                                 L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                 0x9Eu,
                                 v58,
                                 0LL,
                                 pLockx) )
                          {
                            p_spGestureHandler = &this->_spGestureHandler;
                            v61 = this->_spGestureHandler.ptr_;
                            if ( v61 )
                            {
                              p_spGestureHandler->ptr_ = 0LL;
                              v61->Release(v61);
                            }
                            v122 = VirtualDesktopGestureHandler_CreateInstance(
                                     p_spDesktopManager->ptr_,
                                     v59,
                                     (void **)&this->_spGestureHandler.ptr_);
                            if ( CRVPrivate::_VerifyCriticalResult(
                                   &v122,
                                   L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                   0xA0u,
                                   v62,
                                   0LL,
                                   pLocks) )
                            {
                              p_spPinnedApps = &this->_spPinnedApps;
                              v64 = this->_spPinnedApps.ptr_;
                              if ( v64 )
                              {
                                p_spPinnedApps->ptr_ = 0LL;
                                v64->Release(v64);
                              }
                              __hrRet = VirtualDesktopPinnedAppsHandler_CreateInstance(
                                          p_spDesktopManager->ptr_,
                                          (IVirtualDesktopRegistryHelpers *)spNotificationService.ptr_,
                                          v103.ptr_,
                                          p_spLock->ptr_,
                                          (const _GUID *)pDesktopFactory,
                                          (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktopPinnedAppsPrivate,IVirtualDesktopPinnedApps,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase> *)&this->_spPinnedApps);
                              if ( CRVPrivate::_VerifyCriticalResult(
                                     &__hrRet,
                                     L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                     0xA7u,
                                     v65,
                                     0LL,
                                     pLocky) )
                              {
                                *(_OWORD *)rgServices[0].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopManager.Revision;
                                *(Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate> *)&rgServices[0].dwCookie = (Microsoft::WRL::ComPtr<IVirtualDesktopManagerPrivate>)p_spDesktopManager->ptr_;
                                *(_QWORD *)&rgServices[1].guidService.Data1 = 0LL;
                                *(_OWORD *)rgServices[1].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopHotkeyHandler.Revision;
                                *(Microsoft::WRL::ComPtr<IVirtualDesktopDefaultForegroundHandler> *)&rgServices[1].dwCookie = spDefaultForegroundHandler;
                                *(_QWORD *)&rgServices[2].guidService.Data1 = 0LL;
                                *(_OWORD *)rgServices[2].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopNotificationService.Revision;
                                *(Microsoft::WRL::ComPtr<IVirtualDesktopPersistence> *)&rgServices[2].dwCookie = spPersistence;
                                *(_QWORD *)&rgServices[3].guidService.Data1 = 0LL;
                                *(GUID *)rgServices[3].guidService.Data4 = IID_IVirtualDesktopManager;
                                *(_QWORD *)&rgServices[3].dwCookie = this->_spVirtualDesktopApi.ptr_;
                                *(_QWORD *)&rgServices[4].guidService.Data1 = 0LL;
                                *(_OWORD *)rgServices[4].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopAnimationSyncNotificationService.Revision;
                                *(Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *)&rgServices[4].dwCookie = spRegistryHelpers;
                                *(_QWORD *)&rgServices[5].guidService.Data1 = 0LL;
                                *(_OWORD *)rgServices[5].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopTabletModePolicyService.Revision;
                                *(_QWORD *)&rgServices[5].dwCookie = *p_spTabletModePolicy;
                                *(_QWORD *)&rgServices[6].guidService.Data1 = 0LL;
                                *(GUID *)rgServices[6].guidService.Data4 = IID_IVirtualDesktopAccessibility;
                                *(Microsoft::WRL::ComPtr<IVirtualDesktopAccessibilityInternal> *)&rgServices[6].dwCookie = (Microsoft::WRL::ComPtr<IVirtualDesktopAccessibilityInternal>)p_spAccessibility->ptr_;
                                *(_QWORD *)&rgServices[7].guidService.Data1 = 0LL;
                                *(_OWORD *)rgServices[7].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopPinnedApps.Revision;
                                *(Microsoft::WRL::ComPtr<IVirtualDesktopPinnedAppsPrivate> *)&rgServices[7].dwCookie = (Microsoft::WRL::ComPtr<IVirtualDesktopPinnedAppsPrivate>)p_spPinnedApps->ptr_;
                                *(_QWORD *)&rgServices[8].guidService.Data1 = 0LL;
                                *(_OWORD *)rgServices[8].guidService.Data4 = *(_OWORD *)&SID_VirtualDesktopGestureHandler.Revision;
                                *(Microsoft::WRL::ComPtr<IVirtualDesktopGestureHandler> *)&rgServices[8].dwCookie = (Microsoft::WRL::ComPtr<IVirtualDesktopGestureHandler>)p_spGestureHandler->ptr_;
                                v135 = 0LL;
                                v124 = CImmersiveShellComponent::RegisterServiceInformation(
                                         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
                                         (__int64)rgServices[0].guidService.Data4,
                                         9uLL);
                                if ( CRVPrivate::_VerifyCriticalResult(
                                       &v124,
                                       L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                                       0xB5u,
                                       v66,
                                       0LL,
                                       pLockt) )
                                {
                                  ptr_high = 0;
LABEL_47:
                                  Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopNotificationsDerived> *)&spHotkeyHandler);
LABEL_48:
                                  Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopTabletModeNotificationListener> *)&spDefaultForegroundHandler);
LABEL_49:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> *)&spRegistryHelpers);
LABEL_50:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&spDesktopFactory);
LABEL_51:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopCollection> *)&spVisibilityPolicy);
LABEL_52:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::InternalRelease(&v106);
LABEL_53:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopRegistryHelpers> *)&spNotificationService);
LABEL_54:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v133);
LABEL_55:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::InternalRelease(&v103);
LABEL_56:
                                  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *)&spPersistence);
                                  return (unsigned int)ptr_high;
                                }
                                ptr_high = v124;
                                if ( v124 >= 0 )
                                  goto LABEL_47;
                                v72 = 181;
                              }
                              else
                              {
                                ptr_high = __hrRet;
                                if ( __hrRet >= 0 )
                                  goto LABEL_47;
                                v72 = 167;
                              }
                            }
                            else
                            {
                              ptr_high = v122;
                              if ( v122 >= 0 )
                                goto LABEL_47;
                              v72 = 160;
                            }
                          }
                          else
                          {
                            ptr_high = v121;
                            if ( v121 >= 0 )
                              goto LABEL_47;
                            v72 = 158;
                          }
                        }
                        else
                        {
                          ptr_high = v120;
                          if ( v120 >= 0 )
                            goto LABEL_47;
                          v72 = 149;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          v72,
                          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                          ptr_high);
                        goto LABEL_47;
                      }
                      ptr_high = v119;
                      if ( v119 >= 0 )
                        goto LABEL_48;
                      v71 = 146;
                    }
                    else
                    {
                      ptr_high = v118;
                      if ( v118 >= 0 )
                        goto LABEL_48;
                      v71 = 138;
                    }
                  }
                  else
                  {
                    ptr_high = v117;
                    if ( v117 >= 0 )
                      goto LABEL_48;
                    v71 = 132;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v71,
                    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                    ptr_high);
                  goto LABEL_48;
                }
                ptr_high = v116;
                if ( v116 >= 0 )
                  goto LABEL_49;
                v70 = 125;
              }
              else
              {
                ptr_high = v115;
                if ( v115 >= 0 )
                  goto LABEL_49;
                v70 = 120;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v70,
                "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
                ptr_high);
              goto LABEL_49;
            }
            ptr_high = (int)spNotifications.ptr_;
            if ( SLODWORD(spNotifications.ptr_) >= 0 )
              goto LABEL_50;
            v69 = 115;
          }
          else
          {
            ptr_high = v114;
            if ( v114 >= 0 )
              goto LABEL_50;
            v69 = 111;
          }
LABEL_84:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v69,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            ptr_high);
          goto LABEL_50;
        }
        ptr_high = v113;
      }
      else
      {
        ptr_high = v112;
      }
    }
    else
    {
      ptr_high = v110;
    }
    if ( ptr_high >= 0 )
      goto LABEL_50;
    v69 = v21;
    goto LABEL_84;
  }
  ptr_high = phr;
  if ( phr < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      phr);
  return (unsigned int)ptr_high;
}
