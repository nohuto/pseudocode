/*
 * XREFs of ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x1800D2EE0
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800D2368 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18016A3F8 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180177288 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E0C10 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180028B08 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??R_lambda_c2d963d4b1eb05b8a2998224cf186712_@@QEBA@XZ @ 0x1800D32CC (--R_lambda_c2d963d4b1eb05b8a2998224cf186712_@@QEBA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetBinary(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        void *a4,
        LPDWORD pcbData)
{
  PVOID pvData; // rsi
  const WCHAR *v7; // rax
  const WCHAR *v8; // rdx
  int ValueW; // eax
  int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+40h] [rbp-B8h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-B4h]
  PVOID v15; // [rsp+48h] [rbp-B0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v17[6]; // [rsp+58h] [rbp-A0h] BYREF
  char v18; // [rsp+88h] [rbp-70h]
  LPCWSTR lpSubKey[4]; // [rsp+90h] [rbp-68h] BYREF
  __m128i v20[2]; // [rsp+B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v15 = a4;
    hkey = HKEY_LOCAL_MACHINE;
    v13 = 0;
    v17[0] = &hkey;
    v17[1] = a2;
    v17[2] = a3;
    v17[3] = &v15;
    v17[4] = pcbData;
    v17[5] = &v13;
    v18 = 1;
    v20[0] = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, v20, (__int64)a3, (__int64)a4);
    pvData = v15;
    v7 = (const WCHAR *)std::wstring::wstring(v20, a3);
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(const WCHAR **)v7;
    v8 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v8 = lpSubKey[0];
    ValueW = RegGetValueW(hkey, v8, v7, 8u, 0LL, pvData, pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v13 = ValueW;
    std::wstring::_Tidy_deallocate((char **)v20);
    v10 = v13;
    std::wstring::_Tidy_deallocate((char **)lpSubKey);
    v18 = 0;
    _lambda_c2d963d4b1eb05b8a2998224cf186712_::operator()(v17);
    if ( v10 >= 0 )
      result = 0LL;
    else
      result = (unsigned int)v10;
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x5BB,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v11);
    if ( v18 )
    {
      v18 = 0;
      _lambda_c2d963d4b1eb05b8a2998224cf186712_::operator()(v17);
    }
    return v14;
  }
  return result;
}
