/*
 * XREFs of ?Query@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180102540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::Query(__int64 a1, __int64 a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _WORD *v7; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+50h] [rbp-28h]
  _DWORD v11[2]; // [rsp+58h] [rbp-20h] BYREF

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v11[1] = 0;
    v10 = a1 + 64;
    v11[0] = 8;
    TlgWrite(v4, &unk_1802B1CCF, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>((_WORD *)v11 + 1, *(_QWORD *)(a1 + 64));
  std::wstring::wstring(a2, v7, (_BYTE *)v11 + 2);
  return a2;
}
