/*
 * XREFs of ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802D9AB4
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802DE238 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180027C18 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802DA55C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DD174 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::OnDismissed(ModalExperienceDialog *this)
{
  wil::ReportingKind v2; // edx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  unsigned __int64 v4; // r8
  ModalExperienceManagerTelemetry *v5; // rcx
  unsigned int m_lightDismissCookie; // edi
  HRESULT v7; // eax
  CSRWLock *v8; // rdi
  void *retaddr; // [rsp+38h] [rbp+0h]
  CAutoSRWExclusiveLock lock; // [rsp+40h] [rbp+8h] BYREF

  m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                     (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
                                                                                     lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle && LODWORD(m_providerHandle->m_initOnce.Ptr) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      m_providerHandle,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v5, L"ModalExpereinceDialog OnDismissed");
  }
  m_lightDismissCookie = this->m_lightDismissCookie;
  if ( m_lightDismissCookie )
  {
    this->m_lightDismissCookie = 0;
    lock._psrwLock = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lock);
    v7 = AgileGitPtr::CopyLocal(
           &this->m_lightDismissProvider,
           &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
           (void **)&lock._psrwLock);
    if ( v7 >= 0 )
      (*(void (__fastcall **)(CSRWLock *, _QWORD))(lock._psrwLock->m_SRWLock.Value + 40))(
        lock._psrwLock,
        m_lightDismissCookie);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x9D1u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lock);
  }
  LOBYTE(v2) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService((bool)m_providerHandle, v2, v4);
  if ( this->m_popupClientEventToken.value )
  {
    ((void (__fastcall *)(Windows::Internal::Shell::Popups::IPopupClient *, __int64))this->m_popupClient.ptr_->remove_PropertyChanged)(
      this->m_popupClient.ptr_,
      this->m_popupClientEventToken.value);
    this->m_popupClientEventToken.value = 0LL;
  }
  v8 = (CSRWLock *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  lock._psrwLock = v8;
  AcquireSRWLockExclusive(&v8->m_SRWLock);
  this->m_dialogSuppressionFlags |= 8u;
  if ( v8 )
    ReleaseSRWLockExclusive(&v8->m_SRWLock);
  ModalExperienceDialog::RefreshModalState(this);
}
