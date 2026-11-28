/*
 * XREFs of ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8E68
 * Callers:
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x18007F6AC (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C8F7C (-DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V-$basic_s.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::DoCaptureState(Microsoft::Diagnostics::BlackBox *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  const wchar_t *pData; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD9E9, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v8 = 5LL;
  pData = L"Timer";
  Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(this, (char *)this + 96, &pData);
  v8 = 4LL;
  pData = L"Http";
  Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(v4, (char *)this + 208, &pData);
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD970, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
}
