/*
 * XREFs of ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x1803DE088
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x180348880 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1803D869C (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr_.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsEducationEnvironment(CreativeFramework::Policy *this)
{
  int v1; // eax
  bool v2; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)&v6);
  v5 = 0;
  v1 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL))(v6, &v5);
  if ( v1 >= 0 )
  {
    v2 = v5 != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      305LL,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)v1);
    v2 = 0;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v2;
}
