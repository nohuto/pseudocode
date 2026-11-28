/*
 * XREFs of ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x18003D85C
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18003DE84 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x180046A80 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@0KK@Z @ 0x18006E4D0 (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180102AA0 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18003B48C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     _lambda_055c4c3aa9ddee887a366e8b1a029c3f_::operator() @ 0x18003D380 (_lambda_055c4c3aa9ddee887a366e8b1a029c3f_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetBinary(
        __int64 a1,
        _OWORD *a2,
        const void **a3,
        void *a4,
        LPDWORD pcbData)
{
  __int64 v6; // rax
  const WCHAR *v7; // r8
  const WCHAR *p_lpSubKey; // rdx
  int ValueW; // eax
  int v10; // edi
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+44h] [rbp-C4h]
  PVOID pvData; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h]
  __int128 v18; // [rsp+68h] [rbp-A0h]
  __int128 v19; // [rsp+78h] [rbp-90h]
  char v20; // [rsp+88h] [rbp-80h]
  __int64 v21; // [rsp+90h] [rbp-78h]
  __int128 lpSubKey; // [rsp+98h] [rbp-70h] BYREF
  __int128 v23; // [rsp+A8h] [rbp-60h]
  __int128 v24; // [rsp+B8h] [rbp-50h]
  _OWORD v25[2]; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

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
    v25[0] = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(&lpSubKey, (const void **)v25);
    v6 = std::wstring::wstring((__int64)v25, a3);
    v7 = (const WCHAR *)v6;
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v7 = *(const WCHAR **)v6;
    p_lpSubKey = (const WCHAR *)&lpSubKey;
    if ( *((_QWORD *)&v23 + 1) >= 8uLL )
      p_lpSubKey = (const WCHAR *)lpSubKey;
    ValueW = RegGetValueW(hkey, p_lpSubKey, v7, 8u, 0LL, pvData, pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v13 = ValueW;
    std::wstring::_Tidy_deallocate((__int64)v25);
    v10 = v13;
    std::wstring::_Tidy_deallocate((__int64)&lpSubKey);
    v20 = 0;
    lambda_055c4c3aa9ddee887a366e8b1a029c3f_::operator()();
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
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v11);
    if ( v20 )
    {
      v20 = 0;
      lambda_055c4c3aa9ddee887a366e8b1a029c3f_::operator()();
    }
    return v14;
  }
  return result;
}
