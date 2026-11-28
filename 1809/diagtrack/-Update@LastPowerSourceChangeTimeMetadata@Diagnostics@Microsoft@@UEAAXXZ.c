/*
 * XREFs of ?Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801006A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x1800CC8C4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Update(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  const WCHAR *v2; // rbx
  unsigned __int16 *v3; // r8
  const WCHAR *v4; // rcx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-49h] BYREF
  __int64 v8; // [rsp+40h] [rbp-41h]
  __int128 v9; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v10[2]; // [rsp+58h] [rbp-29h] BYREF
  __m128i si128; // [rsp+68h] [rbp-19h]
  int v12; // [rsp+78h] [rbp-9h]
  _BYTE pData[32]; // [rsp+88h] [rbp+7h] BYREF
  char *v14; // [rsp+A8h] [rbp+27h]
  __int64 v15; // [rsp+B0h] [rbp+2Fh]
  _BYTE v16[16]; // [rsp+B8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v8 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10[0]) = 0;
  v12 = 0;
  v9 = *(_OWORD *)&off_180266B50;
  if ( !Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)xmmword_180344FB0, (__int64)&v9, (__int64)v10) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      60LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v2 = (const WCHAR *)((char *)this + 24);
  v3 = (unsigned __int16 *)v10;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = (unsigned __int16 *)v10[0];
  v4 = (const WCHAR *)((char *)this + 24);
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v4 = *(const WCHAR **)v2;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v4, *((_QWORD *)this + 5), v3, si128.m128i_i64[0]) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *((_FILETIME *)this + 2) = SystemTimeAsFileTime;
    std::wstring::operator=((char *)this + 24, v10);
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v14 = (char *)this + 16;
    v15 = 8LL;
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B17D4, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
}
