/*
 * XREFs of ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007E3A8
 * Callers:
 *     wistd::__function::__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18007FC50 (wistd--__function--__func__lambda_61db768d8566e3422878b80a03112fe4__void___cdecl(en_ea_18007FC50.c)
 *     wistd::__function::__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18007FCD0 (wistd--__function--__func__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__void___cdecl(en_ea_18007FCD0.c)
 *     wistd::__function::__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18007FD70 (wistd--__function--__func__lambda_8fb70ffed1c8156918cf61083037c502__void___cdecl(en_ea_18007FD70.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  result = 0LL;
  *a2 = 0LL;
  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
  return result;
}
