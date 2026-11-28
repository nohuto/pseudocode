/*
 * XREFs of ?OnTraceExpiry@SelfDiagSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801A8EC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

bool __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnTraceExpiry(Microsoft::Diagnostics::SelfDiagSlot *this)
{
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite(v1, &unk_1802DFF64, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  return 0;
}
