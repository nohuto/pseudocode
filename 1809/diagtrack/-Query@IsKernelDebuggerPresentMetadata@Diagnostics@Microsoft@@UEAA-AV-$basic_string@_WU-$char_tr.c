/*
 * XREFs of ?Query@IsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801002D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata::Query(unsigned __int8 *a1, __int64 a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  _WORD *v7; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 *v10; // [rsp+50h] [rbp-28h]
  _DWORD v11[2]; // [rsp+58h] [rbp-20h] BYREF

  (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)a1 + 16LL))(a1);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v11[1] = 0;
    v10 = a1 + 16;
    v11[0] = 1;
    TlgWrite(v4, &unk_1802B1785, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>((_WORD *)v11 + 1, a1[16]);
  std::wstring::wstring(a2, v7, (_BYTE *)v11 + 2);
  return a2;
}
