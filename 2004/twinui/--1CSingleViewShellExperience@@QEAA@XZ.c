/*
 * XREFs of ??1CSingleViewShellExperience@@QEAA@XZ @ 0x180211FD4
 * Callers:
 *     _CPenWorkspaceExperienceManager::CPenWorkspaceExperienceManager_::_1_::dtor$4 @ 0x1800D9674 (_CPenWorkspaceExperienceManager--CPenWorkspaceExperienceManager_--_1_--dtor$4.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$3 @ 0x1800D9867 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$3.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x1801E8530 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     ??_GCExpansionExperienceManager@@UEAAPEAXI@Z @ 0x1801E9B40 (--_GCExpansionExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CHostExperienceManager@@UEAA@XZ @ 0x1801E9E1C (--1CHostExperienceManager@@UEAA@XZ.c)
 *     ??1CMiracastBannerExperienceManager@@EEAA@XZ @ 0x1801EA794 (--1CMiracastBannerExperienceManager@@EEAA@XZ.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x1801F1C40 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x180201700 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x180204CDC (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 *     ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x180208F90 (--_ECTestExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18020AB58 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18024A4E8 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x1800119E8 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18009E3BC (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  __int64 *v2; // rdi
  _TP_TIMER *v3; // rcx
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  v2 = (__int64 *)((char *)this + 104);
  if ( *((_QWORD *)this + 14) )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v2 + 56LL))(*v2, *((_QWORD *)this + 14));
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  if ( *((_QWORD *)this + 22) )
  {
    v2 = (__int64 *)((char *)this + 104);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 56LL))(
      *((_QWORD *)this + 13),
      *((_QWORD *)this + 22));
  }
  if ( *((_QWORD *)this + 24) )
  {
    v2 = (__int64 *)((char *)this + 104);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 56LL))(
      *((_QWORD *)this + 13),
      *((_QWORD *)this + 24));
  }
  WindowsDeleteString(*((HSTRING *)this + 23));
  *((_QWORD *)this + 23) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 21));
  *((_QWORD *)this + 21) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  v3 = (_TP_TIMER *)*((_QWORD *)this + 18);
  if ( v3 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v3);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 12);
  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v4 )
    (**v4)(v4, 1LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 4);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 1));
  *((_QWORD *)this + 1) = 0LL;
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
