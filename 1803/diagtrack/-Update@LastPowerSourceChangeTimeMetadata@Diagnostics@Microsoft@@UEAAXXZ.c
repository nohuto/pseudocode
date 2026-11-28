/*
 * XREFs of ?Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800D8900
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUValueTypePair@@@Z @ 0x1800AC550 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Update(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  const WCHAR *v2; // rbx
  unsigned __int16 *v3; // r8
  const WCHAR *v4; // rcx
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-39h] BYREF
  __int64 v8; // [rsp+40h] [rbp-31h]
  unsigned __int64 v9[2]; // [rsp+48h] [rbp-29h] BYREF
  __m128i si128; // [rsp+58h] [rbp-19h]
  int v11; // [rsp+68h] [rbp-9h]
  __int64 pData[6]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v13[16]; // [rsp+A8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v8 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9[0]) = 0;
  v11 = 0;
  std::wstring::wstring((char *)pData, L"_isacon");
  if ( !Microsoft::Diagnostics::MetadataEngine::QueryMetadata((__int64)*(&xmmword_1802D6848 + 1), pData, (__int64)v9) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      60LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL);
  std::wstring::_Tidy_deallocate((__int64)pData);
  v2 = (const WCHAR *)((char *)this + 24);
  v3 = (unsigned __int16 *)v9;
  if ( si128.m128i_i64[1] >= 8uLL )
    v3 = (unsigned __int16 *)v9[0];
  v4 = (const WCHAR *)((char *)this + 24);
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v4 = *(const WCHAR **)v2;
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v4, *((_QWORD *)this + 5), v3, si128.m128i_i64[0]) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *((_FILETIME *)this + 2) = SystemTimeAsFileTime;
    std::wstring::operator=((char *)this + 24, v9);
  }
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x402) != 0 && (qword_1802D0108 & 0x402) == qword_1802D0108 )
  {
    pData[4] = (__int64)this + 16;
    pData[5] = 8LL;
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v2);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180230304, v5, v6, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v9);
}
