/*
 * XREFs of ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18037F090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x18009DED4 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E4E0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHidi.c)
 *     ?VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePolicy@@PEAUIServiceProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x18038A448 (-VirtualDesktopTabletModeNotificationListener_CreateInstance@@YAJPEAUIVirtualDesktopTabletModePo.c)
 *     ?CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopSwitchAnimator@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopWindowMoveManager@@PEAUIVirtualDesktopPinnedAppsPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x1803959D4 (-CVirtualDesktopApplicationViewEventListener_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivat.c)
 *     ?CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z @ 0x180395DA0 (-CVirtualDesktopHolographicViewTransitionNotification_CreateInstance@@YAJPEAUIVirtualDesktopMana.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CVirtualDesktopComponent::SubscribeToServices(
        CVirtualDesktopComponent *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r9
  unsigned int v7; // r12d
  __int64 v8; // r9
  unsigned int v9; // r12d
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r9
  unsigned int v16; // r12d
  __int64 v17; // r9
  __int64 v18; // r9
  const struct _GUID *v19; // r8
  unsigned int v20; // r12d
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  int v29; // eax
  __int64 v30; // rdx
  const struct _GUID *v31; // r8
  __int64 v32; // r9
  __int64 v33; // r9
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  const struct _GUID *v38; // [rsp+30h] [rbp-40h]
  void *v39; // [rsp+40h] [rbp-30h] BYREF
  void *v40; // [rsp+48h] [rbp-28h] BYREF
  __int64 v41; // [rsp+50h] [rbp-20h] BYREF
  __int64 v42; // [rsp+58h] [rbp-18h] BYREF
  RTL_SRWLOCK *v43[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  char *v45; // [rsp+B8h] [rbp+48h] BYREF
  unsigned int v46; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v47; // [rsp+C8h] [rbp+58h] BYREF

  v43[1] = (RTL_SRWLOCK *)-2LL;
  v47 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  LODWORD(v45) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                   a2,
                   &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                   &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
                   &v47);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v45,
         L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
         (const unsigned __int16 *)0xBF,
         v4,
         0LL) )
  {
    v42 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    LODWORD(v45) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                     a2,
                     &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                     &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
                     &v42);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v45,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xC3,
            v6,
            0LL) )
    {
      v5 = (unsigned int)v45;
      if ( (int)v45 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          195LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v45);
      goto LABEL_56;
    }
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    LODWORD(v45) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))a2->QueryService)(
                     a2,
                     &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                     &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                     &v41);
    v7 = 199;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v45,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xC7,
            v8,
            0LL) )
      goto LABEL_28;
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), v43);
    LODWORD(v45) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 15) + 152LL))(
                     *((_QWORD *)this + 15),
                     v47);
    v9 = 203;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v45,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xCB,
            v10,
            0LL) )
      goto LABEL_14;
    LODWORD(v45) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 14) + 48LL))(
                     *((_QWORD *)this + 14),
                     v47);
    v9 = 204;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v45,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xCC,
            v11,
            0LL)
      || (LODWORD(v45) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 18) + 24LL))(
                           *((_QWORD *)this + 18),
                           v47),
          v9 = 205,
          !CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v45,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0xCD,
             v12,
             0LL))
      || (LODWORD(v45) = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 17) + 24LL))(
                           *((_QWORD *)this + 17),
                           v47),
          v9 = 206,
          !CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v45,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0xCE,
             v13,
             0LL))
      || (v14 = *((_QWORD *)this + 20)) != 0
      && (LODWORD(v45) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 72LL))(v14, v47),
          v9 = 210,
          !CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v45,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0xD2,
             v15,
             0LL)) )
    {
LABEL_14:
      v5 = (unsigned int)v45;
      if ( (int)v45 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v45);
      goto LABEL_26;
    }
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    LODWORD(v45) = CVirtualDesktopApplicationViewEventListener_CreateInstance(
                     *((struct IVirtualDesktopManagerPrivate **)this + 15),
                     *((struct IVirtualDesktopSwitchAnimator **)this + 16),
                     *((struct IVirtualDesktopForegroundPolicy **)this + 14),
                     *((struct IVirtualDesktopWindowMoveManager **)this + 17),
                     *((struct IVirtualDesktopPinnedAppsPrivate **)this + 20),
                     *((struct IVirtualDesktopLock **)this + 13),
                     v38,
                     &v40);
    v16 = 221;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v45,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xDD,
            v17,
            0LL)
      || (LODWORD(v45) = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v42 + 24LL))(
                           v42,
                           v40,
                           (char *)this + 184),
          v16 = 224,
          !CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v45,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0xE0,
             v18,
             0LL)) )
    {
      v5 = (unsigned int)v45;
      if ( (int)v45 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v45);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
LABEL_26:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v43);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
      goto LABEL_57;
    }
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    LODWORD(v45) = VirtualDesktopTabletModeNotificationListener_CreateInstance(
                     *((struct IVirtualDesktopTabletModePolicy **)this + 19),
                     a2,
                     v19,
                     &v39);
    v20 = 230;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v45,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xE6,
            v21,
            0LL)
      || (LODWORD(v45) = (*(__int64 (__fastcall **)(__int64, void *, char *))(*(_QWORD *)v41 + 72LL))(
                           v41,
                           v39,
                           (char *)this + 188),
          v20 = 232,
          !CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)&v45,
             L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
             (const unsigned __int16 *)0xE8,
             v22,
             0LL)) )
    {
      v5 = (unsigned int)v45;
      if ( (int)v45 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      goto LABEL_25;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v43);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v41 + 24LL))(v41, &v46);
    LODWORD(v45) = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 19) + 32LL))(
                     *((_QWORD *)this + 19),
                     v46,
                     0LL);
    v7 = 238;
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v45,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0xEE,
            v23,
            0LL) )
    {
LABEL_28:
      v5 = (unsigned int)v45;
      if ( (int)v45 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v45);
      goto LABEL_55;
    }
    if ( *((_QWORD *)this + 21) )
    {
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      v27 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, void **))a2->QueryService)(
              a2,
              &unk_1804CCE20,
              &GUID_10d320fe_985c_476a_a6b7_81f8e2d1881e,
              &v39);
      v5 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          243LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v27);
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        goto LABEL_55;
      }
      v40 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      v28 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, void **))a2->QueryService)(
              a2,
              &unk_1804CCE30,
              &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
              &v40);
      v5 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          246LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v28);
LABEL_40:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        goto LABEL_41;
      }
      v45 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      v29 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char **))a2->QueryService)(
              a2,
              &SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v45);
      v5 = v29;
      if ( v29 < 0 )
      {
        v30 = 249LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        goto LABEL_40;
      }
      v29 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, void *, char *))(**((_QWORD **)this + 21) + 24LL))(
              *((_QWORD *)this + 21),
              v39,
              v47,
              v40,
              v45);
      v5 = v29;
      if ( v29 < 0 )
      {
        v30 = 251LL;
        goto LABEL_39;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    }
    wil::Feature<__WilFeatureTraits_Feature_HolographicDesktopMultitaskingUXHiding>::ReportUsageToService(v25, v24, v26);
    v39 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    LODWORD(v45) = CVirtualDesktopHolographicViewTransitionNotification_CreateInstance(
                     *((struct IVirtualDesktopManagerPrivate **)this + 15),
                     *((struct IVirtualDesktopLock **)this + 13),
                     v31,
                     &v39);
    if ( !CRVPrivate::_VerifyCriticalResult(
            (CRVPrivate *)&v45,
            L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
            (const unsigned __int16 *)0x104,
            v32,
            0LL) )
    {
      v5 = (unsigned int)v45;
      if ( (int)v45 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          260LL,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
          (const char *)(unsigned int)v45);
      goto LABEL_41;
    }
    v40 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    LODWORD(v45) = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, void **))a2->QueryService)(
                     a2,
                     &GUID_5090de35_ed23_43be_9714_586c5041026a,
                     &GUID_5090de35_ed23_43be_9714_586c5041026a,
                     &v40);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v45,
           L"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
           (const unsigned __int16 *)0x108,
           v33,
           0LL) )
    {
      v36 = (*(__int64 (__fastcall **)(void *, void *, char *))(*(_QWORD *)v40 + 24LL))(v40, v39, (char *)this + 192);
      v5 = v36;
      if ( v36 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        v5 = 0;
        goto LABEL_55;
      }
      v34 = (unsigned int)v36;
      v35 = 265LL;
    }
    else
    {
      v5 = (unsigned int)v45;
      if ( (int)v45 >= 0 )
      {
LABEL_52:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
        goto LABEL_41;
      }
      v34 = (unsigned int)v45;
      v35 = 264LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)v34);
    goto LABEL_52;
  }
  v5 = (unsigned int)v45;
  if ( (int)v45 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      191LL,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v45);
LABEL_57:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
  return v5;
}
