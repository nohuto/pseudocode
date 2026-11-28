/*
 * XREFs of ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x1802CD07C
 * Callers:
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D2D10 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180040410 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802CE668 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CUIPopupHelper@@@wil@@CAX_NW4Reporti.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D1AC0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ModalExperienceDialog::OnDismissed(ModalExperienceDialog *this, unsigned __int64 a2)
{
  wil::ReportingKind v3; // edx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v4; // rcx
  unsigned __int64 v5; // r8
  ModalExperienceManagerTelemetry *v6; // rcx
  unsigned int m_lightDismissCookie; // edi
  HRESULT v8; // eax
  CSRWLock *psrwLock; // rcx
  CSRWLock *v10; // rdi
  void *retaddr; // [rsp+38h] [rbp+0h]
  CAutoSRWExclusiveLock lock; // [rsp+40h] [rbp+8h] BYREF

  if ( ModalExperienceManagerTelemetry::IsEnabled(
         (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)this,
         a2) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v6, L"ModalExperienceDialog OnDismissed");
  }
  m_lightDismissCookie = this->m_lightDismissCookie;
  if ( m_lightDismissCookie )
  {
    this->m_lightDismissCookie = 0;
    lock._psrwLock = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lock);
    if ( this->m_lightDismissProvider.m_agileRef.ptr_ )
    {
      v8 = Microsoft::WRL::AgileRef::InternalResolve(
             &this->m_lightDismissProvider.m_agileRef,
             &GUID_b849acb5_8ac5_4fb8_88b6_55c749d25a44,
             (void **)&lock._psrwLock);
      psrwLock = lock._psrwLock;
    }
    else
    {
      psrwLock = 0LL;
      lock._psrwLock = 0LL;
      v8 = -2147024809;
    }
    if ( v8 >= 0 )
      (*((void (__fastcall **)(CSRWLock *, _QWORD))psrwLock->m_SRWLock.Ptr + 5))(psrwLock, m_lightDismissCookie);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xADFu,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lock);
  }
  LOBYTE(v3) = 3;
  wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsageToService((bool)v4, v3, v5);
  if ( this->m_popupClientEventToken.value )
  {
    ((void (__fastcall *)(Windows::Internal::Shell::Popups::IPopupClient *, __int64))this->m_popupClient.ptr_->remove_PropertyChanged)(
      this->m_popupClient.ptr_,
      this->m_popupClientEventToken.value);
    this->m_popupClientEventToken.value = 0LL;
  }
  v10 = (CSRWLock *)&this->gap10[*(int *)(*(_QWORD *)this->gap10 + 4LL)];
  lock._psrwLock = v10;
  AcquireSRWLockExclusive(&v10->m_SRWLock);
  this->m_dialogSuppressionFlags |= 8u;
  if ( v10 )
    ReleaseSRWLockExclusive(&v10->m_SRWLock);
  ModalExperienceDialog::RefreshModalState(this);
}
