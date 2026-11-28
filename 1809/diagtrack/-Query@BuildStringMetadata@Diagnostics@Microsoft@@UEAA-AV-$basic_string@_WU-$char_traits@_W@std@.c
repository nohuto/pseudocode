/*
 * XREFs of ?Query@BuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180100B20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::BuildStringMetadata::Query(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  const WCHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // eax
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 40));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v6 = (const WCHAR *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 8uLL )
      v6 = *(const WCHAR **)v6;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, v6);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B18DA, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::wstring(a2);
  v9 = _Mtx_unlock(v4);
  if ( v9 )
    std::_Throw_C_error(v9);
  return a2;
}
