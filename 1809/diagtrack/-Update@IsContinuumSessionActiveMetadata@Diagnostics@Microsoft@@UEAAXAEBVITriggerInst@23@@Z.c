/*
 * XREFs of ?Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x180102F10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1801B2530 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Update(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v3; // rdx
  __int64 v4; // r8
  const WCHAR *v5; // rcx
  signed __int64 v6; // rdx
  char *v7; // rdx
  __int64 v8; // r8
  const wchar_t *v9; // rcx
  signed __int64 v10; // rdx
  const GUID *v11; // r8
  const GUID *v12; // r9
  _QWORD v13[2]; // [rsp+38h] [rbp-70h] BYREF
  __m128i si128; // [rsp+48h] [rbp-60h]
  int v15; // [rsp+58h] [rbp-50h]
  _BYTE pData[32]; // [rsp+60h] [rbp-48h] BYREF
  char *v17; // [rsp+80h] [rbp-28h]
  __int64 v18; // [rsp+88h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13[0]) = 0;
  v15 = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty(a2, 4LL, v13) )
  {
    v3 = (char *)v13;
    if ( si128.m128i_i64[1] >= 8uLL )
      v3 = (char *)v13[0];
    if ( si128.m128i_i64[0] == 1 )
    {
      v4 = 1LL;
      v5 = L"1";
      v6 = v3 - (char *)L"1";
      while ( *(const WCHAR *)((char *)v5 + v6) == *v5 )
      {
        ++v5;
        if ( !--v4 )
        {
          *((_BYTE *)this + 64) = 1;
          goto LABEL_16;
        }
      }
    }
    v7 = (char *)v13;
    if ( si128.m128i_i64[1] >= 8uLL )
      v7 = (char *)v13[0];
    if ( si128.m128i_i64[0] == 1 )
    {
      v8 = 1LL;
      v9 = L"2";
      v10 = v7 - (char *)L"2";
      while ( *(const wchar_t *)((char *)v9 + v10) == *v9 )
      {
        ++v9;
        if ( !--v8 )
        {
          *((_BYTE *)this + 64) = 0;
          break;
        }
      }
    }
  }
LABEL_16:
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
  {
    v17 = (char *)this + 64;
    v18 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B1DCA, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
}
