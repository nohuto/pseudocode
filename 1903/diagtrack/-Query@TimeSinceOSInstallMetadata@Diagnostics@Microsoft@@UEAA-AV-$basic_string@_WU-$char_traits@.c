/*
 * XREFs of ?Query@TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180102D00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18004E5E4 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TimeSinceOSInstallMetadata::Query(unsigned __int64 *a1, __int64 a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _WORD *v7; // rax
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int64 *v10; // [rsp+58h] [rbp-20h]
  _DWORD v11[2]; // [rsp+60h] [rbp-18h] BYREF

  (*(void (__fastcall **)(unsigned __int64 *))(*a1 + 16))(a1);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v11[1] = 0;
    v10 = a1 + 2;
    v11[0] = 8;
    TlgWrite(v4, &unk_1802D9882, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>((_WORD *)v11 + 1, a1[2]);
  std::wstring::wstring(a2, v7, (_BYTE *)v11 + 2);
  return a2;
}
