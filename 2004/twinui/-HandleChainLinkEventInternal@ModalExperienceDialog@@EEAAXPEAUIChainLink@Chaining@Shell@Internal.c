/*
 * XREFs of ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x18029B370
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001EC14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LightweightWindows@@@details@wil@@QEAAX_N.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035508 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180054404 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800842DC (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A610 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z @ 0x18029554C (--$TraceDebugMsg@AEAY0BE@$$CBG@ModalExperienceManagerTelemetry@@SAXAEAY0BE@$$CBG@Z.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x180299EB0 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x18029BBC8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18029DC54 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4Re.c)
 *     ?StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEAUIPrivilegedWindowOwnershipOperations@@PEAUIPrivilegedForegroundOperations@@@Z @ 0x18029FD30 (-StartModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAJPEAUHWND__@@0W4StartModalFlags@12@PEA.c)
 *     ?StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedForegroundOperations@@@Z @ 0x1802A0CBC (-StopModal@ModalWindowHelper@ShellExperienceHelpers@@QEAAXW4StopModalFlags@12@PEAUIPrivilegedFor.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802A0DFC (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall ModalExperienceDialog::HandleChainLinkEventInternal(
        ModalExperienceDialog *this,
        struct IUnknown *a2,
        __int64 a3)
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
  __int64 v17; // r8
  HWND ForegroundWindow; // rax
  unsigned __int64 v19; // rdx
  unsigned __int8 v20; // cl
  int v21; // eax
  int v22; // eax
  void *v23; // rcx
  int v24; // eax
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  ModalExperienceManagerTelemetry *v27; // rcx
  int v28; // r9d
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  int started; // eax
  __int64 v33; // rdx
  __int64 v34; // r8
  unsigned __int64 v35; // rdx
  unsigned __int8 v36; // cl
  int v37; // eax
  __int64 v38; // rcx
  ModalExperienceManagerTelemetry *v39; // rcx
  RTL_SRWLOCK *v40; // rbx
  __int64 v41; // rdx
  unsigned __int64 v42; // rdx
  unsigned __int8 v43; // cl
  ModalExperienceManagerTelemetry *v44; // rcx
  __int64 v45; // rcx
  ModalExperienceManagerTelemetry *v46; // rcx
  __int64 v47; // [rsp+0h] [rbp-C8h] BYREF
  int v48[2]; // [rsp+20h] [rbp-A8h]
  __int64 v49; // [rsp+28h] [rbp-A0h]
  void *v50; // [rsp+30h] [rbp-98h] BYREF
  __int64 v51; // [rsp+38h] [rbp-90h] BYREF
  __int64 v52; // [rsp+40h] [rbp-88h] BYREF
  int v53; // [rsp+48h] [rbp-80h] BYREF
  int v54; // [rsp+4Ch] [rbp-7Ch]
  HWND hWnd; // [rsp+50h] [rbp-78h] BYREF
  __int64 v56; // [rsp+58h] [rbp-70h] BYREF
  __int128 v57; // [rsp+60h] [rbp-68h]
  ModalExperienceDialog *v58; // [rsp+70h] [rbp-58h]
  char v59; // [rsp+78h] [rbp-50h]
  __int64 v60; // [rsp+80h] [rbp-48h]
  RTL_SRWLOCK *v61; // [rsp+88h] [rbp-40h]
  RTL_SRWLOCK *v62; // [rsp+90h] [rbp-38h]
  __int128 v63; // [rsp+A0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  int v66; // [rsp+E8h] [rbp+20h] BYREF

  v60 = -2LL;
  v3 = a2;
  try
  {
    v5 = 1;
    if ( !(_DWORD)a3 )
    {
      *((_DWORD *)this + 61) = 1;
      v52 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
      v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v3->QueryInterface)(
             v3,
             &GUID_8d2a8bc4_d46e_4079_bdcb_7c4c0841d5e8,
             &v52);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB92,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v52 + 48LL))(v52, &v66);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB95,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v7);
      v56 = 0LL;
      v8 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v61 = v8;
      AcquireSRWLockExclusive(v8);
      v10 = *((_QWORD *)this + 22);
      if ( !v10 )
      {
        if ( ModalExperienceManagerTelemetry::IsEnabled(v9, 0LL) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v11,
            _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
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
      Microsoft::WRL::ComPtr<IPopupWindow>::operator=(&v56, (__int64 *)(v10 + 8));
      if ( v8 )
        ReleaseSRWLockExclusive(v8);
      v51 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
      v14 = v56;
      v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v56 + 32LL))(v56, &v51);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBA8,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v15);
      v16 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v51 + 24LL))(v51, &hWnd);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBAB,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v16);
      if ( v13 )
      {
        ForegroundWindow = GetForegroundWindow();
        v20 = v66;
        if ( ForegroundWindow == (HWND)v66 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 21) + 304LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 21) + 304LL));
          if ( SetForegroundWindow(hWnd) )
          {
            v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
            if ( v21 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBBB,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v21);
            v50 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
            if ( *((_QWORD *)this + 35) )
            {
              v22 = Microsoft::WRL::AgileRef::InternalResolve(
                      (ModalExperienceDialog *)((char *)this + 280),
                      &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
                      &v50);
              v23 = v50;
            }
            else
            {
              v23 = 0LL;
              v50 = 0LL;
              v22 = -2147024809;
            }
            if ( v22 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBBE,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v22);
            *(_QWORD *)&v57 = 2LL;
            *((_QWORD *)&v57 + 1) = hWnd;
            v63 = v57;
            v24 = (*(__int64 (__fastcall **)(void *, __int128 *, char *, int *))(*(_QWORD *)v23 + 24LL))(
                    v23,
                    &v63,
                    (char *)this + 104,
                    &v53);
            if ( v24 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0xBC4,
                (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                (const char *)(unsigned int)v24);
            *((_DWORD *)this + 72) = v53;
            ModalExperienceManagerTelemetry::TraceDebugMsg<unsigned short const (&)[20]>(L"Start light dismiss", v25);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
LABEL_44:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v51);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v56);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v52);
            return;
          }
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled(v20, v19) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v26,
            _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(v27, L"Could not set light dismiss window as foreground.");
        }
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBCC,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)0x80070005LL);
      }
      v54 = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_LightweightWindows>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_LightweightWindows>::GetImpl'::`2'::impl,
        1u,
        v17);
      v28 = 1;
      if ( (*((_BYTE *)this + 240) & 4) != 0 )
        v28 = 9;
      v54 = v28;
      v29 = *((_QWORD *)this + 21);
      v30 = *(_QWORD *)(v29 + 304);
      v31 = *(_QWORD *)(v29 + 296);
      v49 = v30;
      *(_QWORD *)v48 = v31;
      started = ShellExperienceHelpers::ModalWindowHelper::StartModal((char *)this + 192, hWnd, v66);
      if ( started < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xBDE,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)started);
      v58 = this;
      v59 = 1;
      LOBYTE(v34) = 3;
      LOBYTE(v33) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
        v33,
        v34);
      if ( *((_QWORD *)this + 24) || *((_BYTE *)this + 233) )
      {
        v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
        v36 = (unsigned __int8)retaddr;
        if ( v37 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xBEE,
            (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v37);
      }
      if ( ModalExperienceManagerTelemetry::IsEnabled(v36, v35) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v38,
          _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v39, L"Start modal");
      }
      v59 = 0;
      goto LABEL_44;
    }
    if ( (_DWORD)a3 == 1 && *((_DWORD *)this + 61) )
    {
      *((_DWORD *)this + 61) = 0;
      LOBYTE(a3) = 3;
      LOBYTE(a2) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
        a2,
        a3);
      v40 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
      v62 = v40;
      AcquireSRWLockShared(v40);
      if ( !(unsigned int)SHIsSameObject(v3, *((struct IUnknown **)this + 31)) )
        v5 = (*((_DWORD *)this + 69) & 8) != 0;
      if ( v40 )
        ReleaseSRWLockShared(v40);
      ShellExperienceHelpers::ModalWindowHelper::StopModal(
        (char *)this + 192,
        v41,
        *(_QWORD *)(*((_QWORD *)this + 21) + 304LL));
      if ( ModalExperienceManagerTelemetry::IsEnabled(v43, v42) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          (__int64)this,
          _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        ModalExperienceManagerTelemetry::TraceDebugMsg_(v44, L"Stop modal");
      }
      if ( v5 )
        ModalExperienceDialog::DismissExperience(this);
    }
  }
  catch ( ... )
  {
    if ( ModalExperienceManagerTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)&v47) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v45,
        _lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugMsg_(
        v46,
        L"Unexpected exception in HandleChainLinkEventInternal -- dismissing modal dialog");
    }
    ModalExperienceDialog::DismissExperience(this);
  }
}
