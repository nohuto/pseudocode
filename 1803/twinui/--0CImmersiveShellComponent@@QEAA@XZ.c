/*
 * XREFs of ??0CImmersiveShellComponent@@QEAA@XZ @ 0x18009B3E8
 * Callers:
 *     ??0CImmersiveShellComponentWithSite@@QEAA@XZ @ 0x18009EC48 (--0CImmersiveShellComponentWithSite@@QEAA@XZ.c)
 *     ??0CKeyboardOcclusionMitigation@@QEAA@XZ @ 0x1802182F4 (--0CKeyboardOcclusionMitigation@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

CImmersiveShellComponent *__fastcall CImmersiveShellComponent::CImmersiveShellComponent(CImmersiveShellComponent *this)
{
  *(_QWORD *)this = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 1) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  return this;
}
