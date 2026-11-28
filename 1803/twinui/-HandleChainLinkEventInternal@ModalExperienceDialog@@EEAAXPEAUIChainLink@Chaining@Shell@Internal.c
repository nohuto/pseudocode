/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x180240CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800BBB88 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x18023B7E8 (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18023F998 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802414DC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180243468 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180245414 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x180246638 (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x180246C8C (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18024C108 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 */

// Hidden C++ exception states: #wind=19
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
  int started; // eax
  __int64 v28; // rdx
  wil::details::in1diag3 *v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int8 v31; // cl
  int v32; // eax
  __int64 v33; // rcx
  ModalExperienceManagerTelemetry *v34; // rcx
  RTL_SRWLOCK *v35; // rbx
  __int64 v36; // rdx
  unsigned __int64 v37; // rdx
  unsigned __int8 v38; // cl
  ModalExperienceManagerTelemetry *v39; // rcx
  __int64 v40; // rcx
  ModalExperienceManagerTelemetry *v41; // rcx
  __int64 v42; // [rsp+0h] [rbp-C8h] BYREF
  int v43[2]; // [rsp+20h] [rbp-A8h]
  __int64 v44; // [rsp+28h] [rbp-A0h]
  void *v45; // [rsp+30h] [rbp-98h] BYREF
  __int64 v46; // [rsp+38h] [rbp-90h] BYREF
  __int64 v47; // [rsp+40h] [rbp-88h] BYREF
  int v48; // [rsp+48h] [rbp-80h] BYREF
  HWND hWnd; // [rsp+50h] [rbp-78h] BYREF
  __int64 v50; // [rsp+58h] [rbp-70h] BYREF
  __int128 v51; // [rsp+60h] [rbp-68h]
  ModalExperienceDialog *v52; // [rsp+70h] [rbp-58h]
  char v53; // [rsp+78h] [rbp-50h]
  __int64 v54; // [rsp+80h] [rbp-48h]
  RTL_SRWLOCK *v55; // [rsp+88h] [rbp-40h]
  RTL_SRWLOCK *v56; // [rsp+90h] [rbp-38h]
  __int128 v57; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v60; // [rsp+E8h] [rbp+20h] BYREF

  v54 = -2LL;
  v3 = a2;
  try
  {
    v5 = 1;
    if ( !a3 )
    {
      *((_DWORD *)this + 51) = 1;
      v47 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v3->QueryInterface)(
             v3,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v47);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2645LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v47 + 48LL))(v47, &v60);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2648LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      v50 = 0LL;
      v8 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v55 = v8;
      AcquireSRWLockExclusive(v8);
      v10 = *((_QWORD *)this + 17);
      if ( !v10 )
      {
        if ( ModalExperienceManagerTelemetry::IsEnabled(v9, 0LL) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v11,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v12,
            L"ChainLinkEventTypeInternal::PrevAdded but there is no view around");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2657LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x8000FFFFLL);
      }
      v13 = *(_BYTE *)(v10 + 93);
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(&v50, (__int64 *)(v10 + 8));
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
      v46 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
      v14 = v50;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v50 + 32LL))(v50, &v46);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2667LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v15);
      v16 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v46 + 24LL))(v46, &hWnd);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2670LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v19 = v60;
        if ( ForegroundWindow == (HWND)v60 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 16) + 280LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 16) + 280LL));
          if ( SetForegroundWindow(hWnd) )
          {
            v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
            if ( v20 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                2686LL,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v20);
            v45 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
            v21 = AgileGitPtr::CopyLocal(
                    (ModalExperienceDialog *)((char *)this + 240),
                    &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                    &v45);
            if ( v21 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                2689LL,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
            *(_QWORD *)&v51 = 2LL;
            *((_QWORD *)&v51 + 1) = hWnd;
            v57 = v51;
            v22 = (*(__int64 (__fastcall **)(void *, __int128 *, char *, int *))(*(_QWORD *)v45 + 24LL))(
                    v45,
                    &v57,
                    (char *)this + 72,
                    &v48);
            if ( v22 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                2695LL,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v22);
            *((_DWORD *)this + 62) = v48;
            ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss", v23);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
LABEL_39:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v46);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v50);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
            return;
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled(v19, v18) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v24,
            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v25, L"Could not set light dismiss window as foreground.");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2703LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x80070005LL);
      }
      v26 = *(_QWORD *)(*((_QWORD *)this + 16) + 272LL);
      v44 = *(_QWORD *)(*((_QWORD *)this + 16) + 280LL);
      *(_QWORD *)v43 = v26;
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal((char *)this + 152, hWnd, v60);
      v29 = retaddr;
      if ( started < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2713LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)started);
      v52 = this;
      v53 = 1;
      LOBYTE(v28) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v29, v28);
      if ( *((_QWORD *)this + 19) || *((_BYTE *)this + 193) )
      {
        v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
        v31 = (unsigned __int8)retaddr;
        if ( v32 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2729LL,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v32);
      }
      if ( ModalExperienceManagerTelemetry::IsEnabled(v31, v30) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v33,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v34, L"Start modal");
      }
      v53 = 0;
      goto LABEL_39;
    }
    if ( a3 == 1 && *((_DWORD *)this + 51) )
    {
      *((_DWORD *)this + 51) = 0;
      LOBYTE(a2) = 3;
      wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(this, a2);
      v35 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v56 = v35;
      AcquireSRWLockShared(v35);
      if ( !(unsigned int)SHIsSameObject(v3, *((struct IUnknown **)this + 26)) )
        v5 = (*((_DWORD *)this + 59) & 8) != 0;
      if ( v35 )
        ReleaseSRWLockShared(v35);
      ShellExperienceHelpers::ModalWindowHelper::StopModal(
        (char *)this + 152,
        v36,
        *(_QWORD *)(*((_QWORD *)this + 16) + 280LL));
      if ( ModalExperienceManagerTelemetry::IsEnabled(v38, v37) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          this,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v39, L"Stop modal");
      }
      if ( v5 )
        ModalExperienceDialog::DismissExperience(this);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)&v42) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v40,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v41,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
