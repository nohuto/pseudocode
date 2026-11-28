/*
 * XREFs of ??0CAppCrusher@@QEAA@XZ @ 0x1800B2CD0
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B2510 (--$MakeAndInitialize@VCAppCrusher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800220A0 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CImmersiveShellComponentWithSite@@QEAA@XZ @ 0x18009EC48 (--0CImmersiveShellComponentWithSite@@QEAA@XZ.c)
 *     ??0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z @ 0x1800B2F88 (--0CObjectWithThreadUseDetection@@QEAA@W4ApartmentCheckEnum@@@Z.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x1803ACC70 (--0CGITRegistrationList@@QEAA@XZ.c)
 */

CAppCrusher *__fastcall CAppCrusher::CAppCrusher(CAppCrusher *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rcx
  CAppCrusher *result; // rax

  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((CAppCrusher *)((char *)this + 8));
  CImmersiveShellComponentWithSite::CImmersiveShellComponentWithSite((CAppCrusher *)((char *)this + 16));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::`vftable'{for `IImmersiveAppCrusherPriv'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>>'};
  *((_QWORD *)this + 5) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CAppCrusher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 29) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  CObjectWithThreadUseDetection::CObjectWithThreadUseDetection((char *)this + 120, 0LL);
  *(_QWORD *)this = &CAppCrusher::`vftable';
  *((_QWORD *)this + 1) = &CAppCrusher::`vftable'{for `IImmersiveAppCrusherPriv'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveAppCrusher,IImmersiveAppCrusherPriv,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>>'};
  *((_QWORD *)this + 5) = &CAppCrusher::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CAppCrusher::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  CGITRegistrationList::CGITRegistrationList((CAppCrusher *)((char *)this + 168));
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 28);
  *((_DWORD *)this + 60) = 0;
  result = this;
  *((_DWORD *)this + 61) = 0;
  *((_DWORD *)this + 58) = 10;
  *((_DWORD *)this + 59) = 11;
  *((_BYTE *)this + 248) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  return result;
}
