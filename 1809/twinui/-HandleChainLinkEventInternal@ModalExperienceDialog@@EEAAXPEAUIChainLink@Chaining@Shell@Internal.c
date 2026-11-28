/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1802AF4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007B848 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A92D8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x1802A9F04 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802AE0A0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802AFD60 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802B16E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802B33F0 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802B4388 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802B4500 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        struct IUnknown *a2,
        int a3)
{
  struct IUnknown *v3; // r14
  bool v5; // di
  int v6; // eax
  int v7; // eax
  RTL_SRWLOCK *v8; // rsi
  unsigned __int8 v9; // cl
  __int64 v10; // rdx
  __int64 v11; // rcx
  ModalExperienceManagerTelemetry *v12; // rcx
  char v13; // r14
  __int64 v14; // rsi
  int v15; // eax
  int v16; // eax
  HWND ForegroundWindow; // rax
  unsigned __int64 v18; // rdx
  unsigned __int8 v19; // cl
  int v20; // eax
  int v21; // eax
  int v22; // eax
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  ModalExperienceManagerTelemetry *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  int started; // eax
  __int64 v30; // rdx
  wil::details::in1diag3 *v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int8 v33; // cl
  int v34; // eax
  __int64 v35; // rcx
  ModalExperienceManagerTelemetry *v36; // rcx
  RTL_SRWLOCK *v37; // rsi
  __int64 v38; // rdx
  unsigned __int64 v39; // rdx
  unsigned __int8 v40; // cl
  ModalExperienceManagerTelemetry *v41; // rcx
  __int64 v42; // rcx
  ModalExperienceManagerTelemetry *v43; // rcx
  __int64 v44; // [rsp+0h] [rbp-C8h] BYREF
  int v45[2]; // [rsp+20h] [rbp-A8h]
  __int64 v46; // [rsp+28h] [rbp-A0h]
  void *v47; // [rsp+30h] [rbp-98h] BYREF
  __int64 v48; // [rsp+38h] [rbp-90h] BYREF
  __int64 v49; // [rsp+40h] [rbp-88h] BYREF
  int v50; // [rsp+48h] [rbp-80h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-78h] BYREF
  __int64 v52; // [rsp+58h] [rbp-70h] BYREF
  __int128 v53; // [rsp+60h] [rbp-68h]
  ModalExperienceDialog *v54; // [rsp+70h] [rbp-58h]
  char v55; // [rsp+78h] [rbp-50h]
  __int64 v56; // [rsp+80h] [rbp-48h]
  RTL_SRWLOCK *v57; // [rsp+88h] [rbp-40h]
  RTL_SRWLOCK *v58; // [rsp+90h] [rbp-38h]
  __int128 v59; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v62; // [rsp+E8h] [rbp+20h] BYREF

  v56 = -2LL;
  v3 = a2;
  try
  {
    v5 = 1;
    if ( !a3 )
    {
      *((_DWORD *)this + 51) = 1;
      v49 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v3->QueryInterface)(
             v3,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v49);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2633LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v49 + 48LL))(v49, &v62);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2636LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      v52 = 0LL;
      v8 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v57 = v8;
      AcquireSRWLockExclusive(v8);
      v10 = *((_QWORD *)this + 17);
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
          2645LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
      }
      v13 = *(_BYTE *)(v10 + 93);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
        &v52,
        (__int64 *)(v10 + 8));
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
      v48 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
      v14 = v52;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v52 + 32LL))(v52, &v48);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2655LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v15);
      v16 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v48 + 24LL))(v48, &hWnd);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2658LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v19 = v62;
        if ( ForegroundWindow == (HWND)v62 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 16) + 280LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 16) + 280LL));
          if ( SetForegroundWindow(hWnd) )
          {
            v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
            if ( v20 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                2674LL,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v20);
            v47 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
            v21 = AgileGitPtr::CopyLocal(
                    (ModalExperienceDialog *)((char *)this + 240),
                    &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                    &v47);
            if ( v21 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                2677LL,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
            *(_QWORD *)&v53 = 2LL;
            *((_QWORD *)&v53 + 1) = hWnd;
            v59 = v53;
            v22 = (*(__int64 (__fastcall **)(void *, __int128 *, char *, int *))(*(_QWORD *)v47 + 24LL))(
                    v47,
                    &v59,
                    (char *)this + 72,
                    &v50);
            if ( v22 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                2683LL,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v22);
            *((_DWORD *)this + 62) = v50;
            ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss", v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
LABEL_39:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v48);
            v52 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
            return;
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled(v19, v18) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v24,
            (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v25, L"Could not set light dismiss window as foreground.");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2691LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x80070005LL);
      }
      v26 = *((_QWORD *)this + 16);
      v27 = *(_QWORD *)(v26 + 280);
      v28 = *(_QWORD *)(v26 + 272);
      v46 = v27;
      *(_QWORD *)v45 = v28;
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal((char *)this + 152, hWnd, v62);
      v31 = retaddr;
      if ( started < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2701LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)started);
      v54 = this;
      v55 = 1;
      LOBYTE(v30) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v31, v30);
      if ( *((_QWORD *)this + 19) || *((_BYTE *)this + 193) )
      {
        v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
        v33 = (unsigned __int8)retaddr;
        if ( v34 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2717LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v34);
      }
      if ( ModalExperienceManagerTelemetry::IsEnabled(v33, v32) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v35,
          (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v36, L"Start modal");
      }
      v55 = 0;
      goto LABEL_39;
    }
    if ( a3 == 1 && *((_DWORD *)this + 51) )
    {
      *((_DWORD *)this + 51) = 0;
      LOBYTE(a2) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(this, a2);
      v37 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v58 = v37;
      AcquireSRWLockShared(v37);
      if ( !(unsigned int)SHIsSameObject(v3, *((struct IUnknown **)this + 26)) )
        v5 = (*((_DWORD *)this + 59) & 8) != 0;
      if ( v37 )
        ReleaseSRWLockShared(v37);
      ShellExperienceHelpers::ModalWindowHelper::StopModal(
        (char *)this + 152,
        v38,
        *(_QWORD *)(*((_QWORD *)this + 16) + 280LL));
      if ( ModalExperienceManagerTelemetry::IsEnabled(v40, v39) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          (__int64)this,
          (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v41, L"Stop modal");
      }
      if ( v5 )
        ModalExperienceDialog::DismissExperience(this);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)&v44) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v42,
        (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v43,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
