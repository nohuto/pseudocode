/*
 * XREFs of ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x18013739C
 * Callers:
 *     ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x18013BC50 (-_Destroy@-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@.c)
 *     ?_Destroy@?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x18013BC80 (-_Destroy@-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18009E7DC (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1084 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1801354A4 (--1CCrashDetector@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
HostedApplicationExperienceManager::HostedApplicationActivationContext *__fastcall HostedApplicationExperienceManager::HostedApplicationActivationContext::`scalar deleting destructor'(
        HostedApplicationExperienceManager::HostedApplicationActivationContext *this,
        char a2)
{
  _TP_TIMER *v4; // rcx

  v4 = (_TP_TIMER *)*((_QWORD *)this + 9);
  if ( v4 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v4);
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  CCrashDetector::~CCrashDetector((HostedApplicationExperienceManager::HostedApplicationActivationContext *)((char *)this + 16));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
