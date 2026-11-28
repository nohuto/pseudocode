/*
 * XREFs of ?Update@LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801013B0
 * Callers:
 *     ??0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180101144 (--0LastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::Update(HKEY *this)
{
  const WCHAR *v2; // r8
  int ValueW; // eax
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  DWORD pcbData; // [rsp+48h] [rbp+7h] BYREF
  __int64 v8; // [rsp+50h] [rbp+Fh]
  LPCWSTR lpValue[2]; // [rsp+58h] [rbp+17h] BYREF
  __m128i si128; // [rsp+68h] [rbp+27h]
  char *v11; // [rsp+78h] [rbp+37h]
  __int64 v12; // [rsp+80h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v8 = -2LL;
  pcbData = 8;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpValue[0]) = 0;
  std::wstring::assign(
    (char *)lpValue,
    Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata::k_lastSuccessfulRefreshValueName,
    0x19uLL);
  v2 = (const WCHAR *)lpValue;
  if ( si128.m128i_i64[1] >= 8uLL )
    v2 = lpValue[0];
  ValueW = RegGetValueW(this[3], 0LL, v2, 0x48u, 0LL, this + 5, &pcbData);
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      53LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastsuccessfulrefreshtimemetadata.cpp",
      (const char *)(unsigned int)ValueW);
  std::wstring::_Tidy_deallocate((__int64)lpValue);
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      v11 = (char *)(this + 5);
      v12 = 8LL;
      TlgWrite(v4, &unk_1802B1999, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)lpValue);
    }
  }
}
