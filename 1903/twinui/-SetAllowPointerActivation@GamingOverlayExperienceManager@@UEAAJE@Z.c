/*
 * XREFs of ?SetAllowPointerActivation@GamingOverlayExperienceManager@@UEAAJE@Z @ 0x1800ACB90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetAllowPointerActivation(
        GamingOverlayExperienceManager *this,
        unsigned __int8 shouldAllow)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // edx
  HRESULT v10; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >;
  EnterCriticalSection((LPCRITICAL_SECTION)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >);
  parray = this->_rgPublish._parray;
  if ( parray )
  {
    v6 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, bool))(*(_QWORD *)&parray->guidService.Data1
                                                                                  + 120LL))(
           parray,
           shouldAllow == 0);
    v7 = v6;
    if ( v6 >= 0 )
      goto LABEL_3;
    v10 = v6;
    v9 = 969;
  }
  else
  {
    v7 = -2147467261;
    v9 = 965;
    v10 = -2147467261;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v10);
LABEL_3:
  if ( v2 )
    LeaveCriticalSection(v2);
  return v7;
}
