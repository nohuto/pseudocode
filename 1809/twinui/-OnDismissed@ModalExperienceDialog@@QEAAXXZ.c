/*
 * XREFs of ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802B06BC
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802B5770 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18001BB9C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007B848 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802AFD60 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802B16E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802B4500 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::OnDismissed(ModalExperienceDialog *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  ModalExperienceManagerTelemetry *v4; // rcx
  unsigned int v5; // edi
  int v6; // eax
  RTL_SRWLOCK *v7; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v3,
      (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v4, L"ModalExpereinceDialog OnDismissed");
  }
  v5 = *((_DWORD *)this + 62);
  if ( v5 )
  {
    *((_DWORD *)this + 62) = 0;
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v6 = AgileGitPtr::CopyLocal(
           (ModalExperienceDialog *)((char *)this + 240),
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           &v9);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v9 + 40LL))(v9, v5);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x9E7,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  LOBYTE(v2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService(v3, v2);
  if ( *((_QWORD *)this + 28) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 27) + 88LL))(
      *((_QWORD *)this + 27),
      *((_QWORD *)this + 28));
    *((_QWORD *)this + 28) = 0LL;
  }
  v7 = (RTL_SRWLOCK *)((char *)this + *(int *)(*((_QWORD *)this + 2) + 4LL) + 16);
  v9 = v7;
  AcquireSRWLockExclusive(v7);
  *((_DWORD *)this + 59) |= 8u;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  ModalExperienceDialog::RefreshModalState(this);
}
