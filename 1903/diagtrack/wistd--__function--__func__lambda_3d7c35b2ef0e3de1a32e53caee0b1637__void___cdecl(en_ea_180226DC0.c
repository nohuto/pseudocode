/*
 * XREFs of wistd::__function::__func__lambda_3d7c35b2ef0e3de1a32e53caee0b1637__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x180226DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802281B8 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_3d7c35b2ef0e3de1a32e53caee0b1637__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  __int64 v2; // rax
  __int64 v3; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 2;
  if ( a1[5] >= 8uLL )
    v1 = (_QWORD *)a1[2];
  v2 = a1[4];
  v3 = a1[1];
  v5[0] = v1;
  v5[1] = v2;
  return Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(v3, v5);
}
