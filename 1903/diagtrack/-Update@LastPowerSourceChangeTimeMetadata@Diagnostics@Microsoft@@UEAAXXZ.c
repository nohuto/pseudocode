/*
 * XREFs of ?Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180102420
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x1800B94D4 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Update(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  const WCHAR *v2; // rbx
  char *v3; // r8
  char *v4; // rcx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v8; // [rsp+48h] [rbp-29h]
  unsigned __int64 v9[2]; // [rsp+50h] [rbp-21h] BYREF
  __m128i si128; // [rsp+60h] [rbp-11h]
  int v11; // [rsp+70h] [rbp-1h]
  _BYTE pData[32]; // [rsp+78h] [rbp+7h] BYREF
  char *v13; // [rsp+98h] [rbp+27h]
  __int64 v14; // [rsp+A0h] [rbp+2Fh]
  _BYTE v15[16]; // [rsp+A8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v8 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9[0]) = 0;
  v11 = 0;
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_18029BA10;
  if ( !Microsoft::Diagnostics::MetadataEngine::QueryMetadata(
          (__int64)xmmword_1803812A0,
          (__m128i *)SystemTimeAsFileTime,
          (__int64)v9) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      60LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL);
    __debugbreak();
  }
  v2 = (const WCHAR *)((char *)this + 24);
  v3 = (char *)v9;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = (char *)v9[0];
  v4 = (char *)this + 24;
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v4 = *(char **)v2;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(v4, *((_QWORD *)this + 5), v3, si128.m128i_i64[0]) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    *((_FILETIME *)this + 2) = SystemTimeAsFileTime[0];
    std::wstring::operator=((char *)this + 24, v9);
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v13 = (char *)this + 16;
    v14 = 8LL;
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9701, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
}
