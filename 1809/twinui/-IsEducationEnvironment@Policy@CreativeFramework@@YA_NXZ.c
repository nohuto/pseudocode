/*
 * XREFs of ?IsEducationEnvironment@Policy@CreativeFramework@@YA_NXZ @ 0x18042B158
 * Callers:
 *     ?IsSoftLandingEnabled@@YA_N_N@Z @ 0x1803AC414 (-IsSoftLandingEnabled@@YA_N_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UIEducationSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x18042501C (--$GetActivationFactory@UIEducationSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr_.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsEducationEnvironment(
        CreativeFramework::Policy *this,
        __int64 a2,
        unsigned int a3)
{
  int v3; // eax
  bool v4; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp+10h] BYREF

  wil::GetActivationFactory<Windows::System::Profile::IEducationSettingsStatics>((const WCHAR *)&v8, a2, a3);
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD *, char *))(*v8 + 48LL))(v8, &v7);
  if ( v3 >= 0 )
  {
    v4 = v7 != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13F,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)v3);
    v4 = 0;
  }
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v8 + 16LL))(v8, *v8);
  return v4;
}
