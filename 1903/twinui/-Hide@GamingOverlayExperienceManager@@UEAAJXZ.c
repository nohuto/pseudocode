/*
 * XREFs of ?Hide@GamingOverlayExperienceManager@@UEAAJXZ @ 0x1800A8720
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800A88D8 (-UpdateOverlayDisplayModeVisibility@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::Hide(GamingOverlayExperienceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  HRESULT updated; // eax
  unsigned int v5; // ebx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  parray = this->_rgPublish._parray;
  if ( parray
    && (updated = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, __int64))(*(_QWORD *)&parray->guidService.Data1
                                                                                              + 40LL))(
                    parray,
                    1LL),
        v5 = updated,
        updated < 0) )
  {
    v7 = 782;
  }
  else
  {
    updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeVisibility(
                (GamingOverlayExperienceManager *)((char *)this - 128),
                0);
    v5 = updated;
    if ( updated >= 0 )
    {
      v5 = 0;
      goto LABEL_5;
    }
    v7 = 785;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    updated);
LABEL_5:
  if ( v1 )
    LeaveCriticalSection(v1);
  return v5;
}
