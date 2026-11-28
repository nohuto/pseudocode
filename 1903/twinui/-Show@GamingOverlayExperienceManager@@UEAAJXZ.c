/*
 * XREFs of ?Show@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180256080
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A88D8 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::Show(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  HRESULT updated; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  parray = this->_rgPublish._parray;
  if ( parray )
  {
    updated = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, _QWORD))(*(_QWORD *)&parray->guidService.Data1
                                                                                         + 40LL))(
                parray,
                0LL);
    v5 = updated;
    if ( updated < 0 )
    {
      v6 = 767;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        updated);
      goto LABEL_8;
    }
  }
  updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(
              (GamingOverlayExperienceManager *)((char *)this - 128),
              1);
  v5 = updated;
  if ( updated < 0 )
  {
    v6 = 770;
    goto LABEL_6;
  }
  v5 = 0;
LABEL_8:
  if ( v1 )
    LeaveCriticalSection(v1);
  return v5;
}
