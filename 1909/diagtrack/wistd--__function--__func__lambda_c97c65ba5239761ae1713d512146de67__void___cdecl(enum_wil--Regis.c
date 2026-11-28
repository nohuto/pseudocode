/*
 * XREFs of wistd::__function::__func__lambda_c97c65ba5239761ae1713d512146de67__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18005AD30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18005DDD8 (-UpdateIsEducationEnvironment@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wistd::__function::__func__lambda_c97c65ba5239761ae1713d512146de67__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    TlgWrite(v2, &unk_1802D95BF, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::AsimovSharedPartAState::UpdateIsEducationEnvironment(*(Microsoft::Diagnostics::AsimovSharedPartAState **)(a1 + 8));
}
