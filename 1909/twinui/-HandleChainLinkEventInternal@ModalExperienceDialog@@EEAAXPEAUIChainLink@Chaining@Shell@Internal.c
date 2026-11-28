/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802CAE10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005B394 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LightweightWindows@@@wil@@CAX_NW4Rep.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007434C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800843F0 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802C5468 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802C99C0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CB648 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802CD610 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802CF620 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802D0928 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D0AA0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        struct IUnknown *a2,
        int a3)
{
  struct IUnknown *v3; // r14
  bool v5; // si
  int v6; // eax
  int v7; // eax
  RTL_SRWLOCK *v8; // rbx
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  __int64 v11; // rcx
  ModalExperienceManagerTelemetry *v12; // rcx
  char v13; // r14
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  wil::details::in1diag3 *v19; // rcx
  HWND ForegroundWindow; // rax
  unsigned __int64 v21; // rdx
  unsigned __int8 v22; // cl
  int v23; // eax
  int v24; // eax
  void *v25; // rcx
  int v26; // eax
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  ModalExperienceManagerTelemetry *v29; // rcx
  int v30; // r9d
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  int started; // eax
  __int64 v35; // rdx
  wil::details::in1diag3 *v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int8 v38; // cl
  int v39; // eax
  __int64 v40; // rcx
  ModalExperienceManagerTelemetry *v41; // rcx
  RTL_SRWLOCK *v42; // rbx
  __int64 v43; // rdx
  unsigned __int64 v44; // rdx
  unsigned __int8 v45; // cl
  ModalExperienceManagerTelemetry *v46; // rcx
  __int64 v47; // rcx
  ModalExperienceManagerTelemetry *v48; // rcx
  __int64 v49; // [rsp+0h] [rbp-C8h] BYREF
  int v50[2]; // [rsp+20h] [rbp-A8h]
  __int64 v51; // [rsp+28h] [rbp-A0h]
  void *v52; // [rsp+30h] [rbp-98h] BYREF
  __int64 v53; // [rsp+38h] [rbp-90h] BYREF
  __int64 v54; // [rsp+40h] [rbp-88h] BYREF
  int v55; // [rsp+48h] [rbp-80h] BYREF
  int v56; // [rsp+4Ch] [rbp-7Ch]
  HWND hWnd; // [rsp+50h] [rbp-78h] BYREF
  __int64 v58; // [rsp+58h] [rbp-70h] BYREF
  __int128 v59; // [rsp+60h] [rbp-68h]
  ModalExperienceDialog *v60; // [rsp+70h] [rbp-58h]
  char v61; // [rsp+78h] [rbp-50h]
  __int64 v62; // [rsp+80h] [rbp-48h]
  RTL_SRWLOCK *v63; // [rsp+88h] [rbp-40h]
  RTL_SRWLOCK *v64; // [rsp+90h] [rbp-38h]
  __int128 v65; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v68; // [rsp+E8h] [rbp+20h] BYREF

  v62 = -2LL;
  v3 = a2;
  try
  {
    v5 = 1;
    if ( !a3 )
    {
      *((_DWORD *)this + 61) = 1;
      v54 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v3->QueryInterface)(
             v3,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v54);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB92,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v54 + 48LL))(v54, &v68);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB95,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      v58 = 0LL;
      v8 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v63 = v8;
      AcquireSRWLockExclusive(v8);
      v10 = *((_QWORD *)this + 22);
      if ( !v10 )
      {
        if ( ModalExperienceManagerTelemetry::IsEnabled(v9, 0LL) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v11,
            (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v12,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB9E,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
      }
      v13 = *(_BYTE *)(v10 + 93);
      Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v58, (__int64 *)(v10 + 8));
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
      v53 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
      v14 = v58;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v58 + 32LL))(v58, &v53);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBA8,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v15);
      v16 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v53 + 24LL))(v53, &hWnd);
      v19 = retaddr;
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBAB,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v22 = v68;
        if ( ForegroundWindow == (HWND)v68 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 21) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 21) + 304LL));
          if ( SetForegroundWindow(hWnd) )
          {
            v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
            if ( v23 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBBB,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v23);
            v52 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
            if ( *((_QWORD *)this + 35) )
            {
              v24 = Microsoft::WRL::AgileRef::InternalResolve(
                      (ModalExperienceDialog *)((char *)this + 280),
                      &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                      &v52);
              v25 = v52;
            }
            else
            {
              v25 = 0LL;
              v52 = 0LL;
              v24 = -2147024809;
            }
            if ( v24 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBBE,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v24);
            *(_QWORD *)&v59 = 2LL;
            *((_QWORD *)&v59 + 1) = hWnd;
            v65 = v59;
            v26 = (*(__int64 (__fastcall **)(void *, __int128 *, char *, int *))(*(_QWORD *)v25 + 24LL))(
                    v25,
                    &v65,
                    (char *)this + 104,
                    &v55);
            if ( v26 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBC4,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v26);
            *((_DWORD *)this + 72) = v55;
            ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss", v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
LABEL_44:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v53);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v58);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v54);
            return;
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled(v22, v21) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v28,
            (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v29, L"Could not set light dismiss window as foreground.");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBCC,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x80070005LL);
      }
      v56 = 1;
      wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsageToService((__int64)v19, v17, v18);
      v30 = 1;
      if ( (*((_BYTE *)this + 240) & 4) != 0 )
        v30 = 9;
      v56 = v30;
      v31 = *((_QWORD *)this + 21);
      v32 = *(_QWORD *)(v31 + 304);
      v33 = *(_QWORD *)(v31 + 296);
      v51 = v32;
      *(_QWORD *)v50 = v33;
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal((char *)this + 192, hWnd, v68);
      v36 = retaddr;
      if ( started < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBDE,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)started);
      v60 = this;
      v61 = 1;
      LOBYTE(v35) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v36, v35);
      if ( *((_QWORD *)this + 24) || *((_BYTE *)this + 233) )
      {
        v39 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
        v38 = (unsigned __int8)retaddr;
        if ( v39 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xBEE,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v39);
      }
      if ( ModalExperienceManagerTelemetry::IsEnabled(v38, v37) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v40,
          (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v41, L"Start modal");
      }
      v61 = 0;
      goto LABEL_44;
    }
    if ( a3 == 1 && *((_DWORD *)this + 61) )
    {
      *((_DWORD *)this + 61) = 0;
      LOBYTE(a2) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(this, a2);
      v42 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v64 = v42;
      AcquireSRWLockShared(v42);
      if ( !(unsigned int)SHIsSameObject(v3, *((struct IUnknown **)this + 31)) )
        v5 = (*((_DWORD *)this + 69) & 8) != 0;
      if ( v42 )
        ReleaseSRWLockShared(v42);
      ShellExperienceHelpers::ModalWindowHelper::StopModal(
        (char *)this + 192,
        v43,
        *(_QWORD *)(*((_QWORD *)this + 21) + 304LL));
      if ( ModalExperienceManagerTelemetry::IsEnabled(v45, v44) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          (__int64)this,
          (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v46, L"Stop modal");
      }
      if ( v5 )
        ModalExperienceDialog::DismissExperience(this);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)&v49) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v47,
        (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v48,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
