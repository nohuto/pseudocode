/*
 * XREFs of ?IsMinuteZeroAllowed@Policy@CreativeFramework@@YA_NXZ @ 0x180080B9C
 * Callers:
 *     ?IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z @ 0x18025F310 (-IsPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISharedModeSettingsStatics@Profile@System@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800808F0 (--$GetActivationFactory@UISharedModeSettingsStatics@Profile@System@Windows@@@wil@@YA-AV-$com_ptr.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CreativeFramework::Policy::IsMinuteZeroAllowed(CreativeFramework::Policy *this)
{
  int v1; // eax
  bool v2; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v5; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+48h] [rbp+10h] BYREF

  wil::GetActivationFactory<Windows::System::Profile::ISharedModeSettingsStatics>((const WCHAR *)&v6);
  v5 = 0;
  v1 = (*(__int64 (__fastcall **)(_QWORD *, char *))(*v6 + 48LL))(v6, &v5);
  if ( v1 >= 0 )
  {
    v2 = v5 == 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      242LL,
      (__int64)"onecoreuap\\shell\\contentdeliverymanager\\utils\\lib\\creativeframeworkpolicy\\creativeframeworkpolicy.cpp",
      (const char *)(unsigned int)v1);
    v2 = 1;
  }
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v6 + 16LL))(v6, *v6);
  return v2;
}
