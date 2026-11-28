/*
 * XREFs of _Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_CreateImpl_::_1_::dtor$6 @ 0x180035C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@std@@QEAA@XZ @ 0x18002522C (--1-$shared_ptr@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@.c)
 */

void __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::BlueLightReduction::BlueLightReductionState___::_CreateImpl_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~2u;
    std::shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>::~shared_ptr<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(a2 + 40);
  }
}
