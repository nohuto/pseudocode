/*
 * XREFs of ??_GHostedApplicationActivationContext@HostedApplicationExperienceManager@@QEAAPEAXI@Z @ 0x1800BD5F0
 * Callers:
 *     ?_Destroy@?$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1800C23C0 (-_Destroy@-$_Ref_count@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@.c)
 *     ?_Destroy@?$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@EEAAXXZ @ 0x1800C23E0 (-_Destroy@-$_Ref_count_obj@UHostedApplicationActivationContext@HostedApplicationExperienceManage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800A660C (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??1CCrashDetector@@QEAA@XZ @ 0x1800BB8C8 (--1CCrashDetector@@QEAA@XZ.c)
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
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)this + 6);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 5);
  CCrashDetector::~CCrashDetector((HostedApplicationExperienceManager::HostedApplicationActivationContext *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
