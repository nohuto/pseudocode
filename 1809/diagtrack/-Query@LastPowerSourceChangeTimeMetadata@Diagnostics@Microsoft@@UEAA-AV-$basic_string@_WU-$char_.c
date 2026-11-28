/*
 * XREFs of ?Query@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801005B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Query(unsigned __int64 *a1, __int64 a2)
{
  const WCHAR *v4; // rdx
  bool v5; // cf
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  _WORD *v8; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 *v11; // [rsp+50h] [rbp-38h]
  _DWORD v12[2]; // [rsp+58h] [rbp-30h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF

  (*(void (__fastcall **)(unsigned __int64 *))(*a1 + 16))(a1);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v12[1] = 0;
    v4 = (const WCHAR *)(a1 + 3);
    v5 = a1[6] < 8;
    v11 = a1 + 2;
    v12[0] = 8;
    if ( !v5 )
      v4 = *(const WCHAR **)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v4);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B183C, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v8 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>((_WORD *)v12 + 1, a1[2]);
  std::wstring::wstring(a2, v8, (_BYTE *)v12 + 2);
  return a2;
}
