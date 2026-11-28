/*
 * XREFs of ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x1804457F8
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803CB86C (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18043F6BC (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr_.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsEducationEnvironment(
        __int64 a1,
        const wchar_t *a2,
        Microsoft::WRL::Details::Dummy a3)
{
  HRESULT v3; // eax
  bool v4; // bl
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 isEducationEnvironment; // [rsp+40h] [rbp+8h] BYREF
  wil::com_ptr_t<Windows::System::Profile::IEducationSettingsStatics,wil::err_exception_policy> educationSettingsStatics; // [rsp+48h] [rbp+10h] BYREF

  wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>(&educationSettingsStatics, a2, a3);
  isEducationEnvironment = 0;
  v3 = educationSettingsStatics.m_ptr->get_IsEducationEnvironment(
         educationSettingsStatics.m_ptr,
         &isEducationEnvironment);
  if ( v3 >= 0 )
  {
    v4 = isEducationEnvironment != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x13Fu,
      "onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      v3);
    v4 = 0;
  }
  if ( educationSettingsStatics.m_ptr )
    ((void (__fastcall *)(Windows::System::Profile::IEducationSettingsStatics *, Windows::System::Profile::IEducationSettingsStatics_vtbl *))educationSettingsStatics.m_ptr->Release)(
      educationSettingsStatics.m_ptr,
      educationSettingsStatics.m_ptr->__vftable);
  return v4;
}
