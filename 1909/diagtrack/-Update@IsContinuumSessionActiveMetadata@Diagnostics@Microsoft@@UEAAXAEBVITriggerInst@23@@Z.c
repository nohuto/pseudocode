/*
 * XREFs of ?Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180104790
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1801B0944 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Update(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v3; // rcx
  char *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _QWORD v8[2]; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  int v10; // [rsp+60h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+68h] [rbp+17h] BYREF
  char *v12; // [rsp+88h] [rbp+37h]
  __int64 v13; // [rsp+90h] [rbp+3Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v8[0]) = 0;
  v10 = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a2, 4LL, v8) )
  {
    v3 = (char *)v8;
    if ( si128.m128i_i64[1] >= 8uLL )
      v3 = (char *)v8[0];
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(v3, si128.m128i_i64[0], (char *)L"1", 1LL) )
    {
      *((_BYTE *)this + 64) = 1;
    }
    else
    {
      v4 = (char *)v8;
      if ( si128.m128i_i64[1] >= 8uLL )
        v4 = (char *)v8[0];
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(v4, si128.m128i_i64[0], (char *)L"2", 1LL) )
        *((_BYTE *)this + 64) = 0;
    }
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v12 = (char *)this + 64;
    v13 = 1LL;
    TlgWrite(v5, &unk_1802E078F, v6, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v8);
}
