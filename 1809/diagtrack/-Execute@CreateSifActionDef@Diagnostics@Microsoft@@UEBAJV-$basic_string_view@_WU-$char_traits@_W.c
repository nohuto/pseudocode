/*
 * XREFs of ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024F690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D4834 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 *     ??$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@?$factory_cache_entry@UCourtesyEngine@Feedback@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUCourtesyEngine@Feedback@Internal@Windows@2@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@Z @ 0x1800DB720 (--$call@AEAV_lambda_dece8683f01c62a08d92729ed434f0bd_@@@-$factory_cache_entry@UCourtesyEngine@Fe.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Execute(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx
  __int64 v7; // rax
  signed int v8; // eax
  const char *v9; // r9
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-78h] BYREF
  __int64 v12[2]; // [rsp+30h] [rbp-68h] BYREF
  WCHAR sourceString[16]; // [rsp+40h] [rbp-58h] BYREF
  HSTRING string; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v12[1] = -2LL;
  try
  {
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Feedback::CourtesyEngine,winrt::Windows::Foundation::IActivationFactory>::call<_lambda_dece8683f01c62a08d92729ed434f0bd_ &>(
      (__int64)a1,
      v12);
    v6 = a1 + 13;
    if ( a1[16] >= 0x10uLL )
      v6 = (_QWORD *)a1[13];
    v7 = a1[15];
    *(_QWORD *)&v11 = v6;
    *((_QWORD *)&v11 + 1) = v7;
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)sourceString, (__int64)&v11, 0xFDE9u);
    v11 = *(_OWORD *)(a4 + 12);
    winrt::param::hstring::hstring(&string, sourceString);
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int128 *))(*(_QWORD *)v12[0] + 56LL))(v12[0], string, &v11);
    if ( v8 < 0 )
      winrt::throw_hresult(v8);
    std::wstring::_Tidy_deallocate((__int64)sourceString);
    if ( v12[0] )
      winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\createsifaction.cpp",
                           v9);
  }
  return result;
}
