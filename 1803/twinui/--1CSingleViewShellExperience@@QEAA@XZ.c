/*
 * XREFs of ??1CSingleViewShellExperience@@QEAA@XZ @ 0x1801B4D80
 * Callers:
 *     ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x180194330 (--_ECHostExperienceManager@@UEAAPEAXI@Z.c)
 *     ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x1801950E0 (--_ECTestExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x18019777C (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x180199550 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x18019C22C (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x1801A152C (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x1801A4FC4 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??_GCExpansionExperienceManager@@UEAAPEAXI@Z @ 0x1801AEB40 (--_GCExpansionExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x1801AF74C (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$3 @ 0x1801E5AB9 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$3.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x1801E5E80 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800A660C (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x1801B5844 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 */

void __fastcall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  __int64 *v2; // rdi
  _TP_TIMER *v3; // rcx
  __int64 v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx

  v2 = (__int64 *)((char *)this + 104);
  if ( *((_QWORD *)this + 14) )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 56LL))(*v2, *((_QWORD *)this + 14));
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  if ( *((_QWORD *)this + 23) )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 56LL))(*v2, *((_QWORD *)this + 23));
  WindowsDeleteString(*((HSTRING *)this + 22));
  *((_QWORD *)this + 22) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 19);
  if ( v3 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  v4 = *((_QWORD *)this + 12);
  if ( v4 )
  {
    *((_QWORD *)this + 12) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 10);
  if ( v5 )
    (**v5)(v5, 1LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
