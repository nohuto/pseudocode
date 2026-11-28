/*
 * XREFs of ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x180134A5C
 * Callers:
 *     ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1801395C0 (-_Destroy@-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@.c)
 *     ?_Destroy@?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1801395F0 (-_Destroy@-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180054718 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x180132C0C (--1CCrashDetector@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall HostedApplicationExperienceManager::HostedApplicationActivationContext::`scalar deleting destructor'(
        HostedApplicationExperienceManager::HostedApplicationActivationContext *this,
        char a2)
{
  _TP_TIMER *m_ptr; // rcx

  m_ptr = this->resetActivationTimeoutPolicyTimer.m_ptr;
  if ( m_ptr )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(m_ptr);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&this->appActivationFactory);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->hostedView);
  CCrashDetector::~CCrashDetector(&this->crashDetector);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->callbackMarshaled);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
