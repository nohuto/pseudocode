/*
 * XREFs of ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180047C0C
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800481E8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180069880 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180084390 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100D80 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180044E7C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     _lambda_1434df5480a8ccf743db56929a20292f_::operator() @ 0x1800475D8 (_lambda_1434df5480a8ccf743db56929a20292f_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetBinary(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        void *a4,
        LPDWORD pcbData)
{
  __m128i v6; // xmm1
  __m128i *p_lpValue; // r8
  const WCHAR *p_lpSubKey; // rdx
  int ValueW; // eax
  int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+40h] [rbp-D8h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-D4h]
  PVOID pvData; // [rsp+48h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+58h] [rbp-C0h]
  __int128 v18; // [rsp+68h] [rbp-B0h]
  __int128 v19; // [rsp+78h] [rbp-A0h]
  char v20; // [rsp+88h] [rbp-90h]
  __int64 v21; // [rsp+90h] [rbp-88h]
  __int128 lpSubKey; // [rsp+98h] [rbp-80h] BYREF
  __int128 v23; // [rsp+A8h] [rbp-70h]
  __int128 v24; // [rsp+B8h] [rbp-60h]
  __m128i lpValue; // [rsp+D0h] [rbp-48h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v21 = -2LL;
  try
  {
    pvData = a4;
    hkey = HKEY_LOCAL_MACHINE;
    v13 = 0;
    *(_QWORD *)&lpSubKey = &hkey;
    *((_QWORD *)&lpSubKey + 1) = a2;
    *(_QWORD *)&v23 = a3;
    *((_QWORD *)&v23 + 1) = &pvData;
    *(_QWORD *)&v24 = pcbData;
    *((_QWORD *)&v24 + 1) = &v13;
    v17 = lpSubKey;
    v18 = v23;
    v19 = v24;
    v20 = 1;
    lpValue = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName((char *)&lpSubKey, &lpValue);
    v6 = *a3;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    lpValue.m128i_i16[0] = 0;
    std::wstring::assign(lpValue.m128i_i8, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
    p_lpValue = &lpValue;
    if ( si128.m128i_i64[1] >= 8uLL )
      p_lpValue = (__m128i *)lpValue.m128i_i64[0];
    p_lpSubKey = (const WCHAR *)&lpSubKey;
    if ( *((_QWORD *)&v23 + 1) >= 8uLL )
      p_lpSubKey = (const WCHAR *)lpSubKey;
    ValueW = RegGetValueW(hkey, p_lpSubKey, p_lpValue->m128i_i16, 8u, 0LL, pvData, pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v13 = ValueW;
    std::wstring::_Tidy_deallocate((__int64)&lpValue);
    v10 = v13;
    std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
    v20 = 0;
    lambda_1434df5480a8ccf743db56929a20292f_::operator()();
    if ( v10 >= 0 )
      result = 0LL;
    else
      result = (unsigned int)v10;
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x4F0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v11);
    if ( v20 )
    {
      v20 = 0;
      lambda_1434df5480a8ccf743db56929a20292f_::operator()();
    }
    return v14;
  }
  return result;
}
