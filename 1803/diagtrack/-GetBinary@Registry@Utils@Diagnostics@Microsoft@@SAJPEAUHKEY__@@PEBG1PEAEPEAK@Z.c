/*
 * XREFs of ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x180039B2C
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x180039FF8 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     ??$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x180055068 (--$Build@VBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA-AV.c)
 *     ??$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@0KK@Z @ 0x18007028C (--$Build@VSevilleBandwidthMonitor@Diagnostics@Microsoft@@@BandwidthMonitor@Diagnostics@Microsoft.c)
 *     ??0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D8FA8 (--0TimeSinceOSInstallMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _lambda_a26590d461290f2166349b1894bdcac9_::operator() @ 0x180039700 (_lambda_a26590d461290f2166349b1894bdcac9_--operator().c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetBinary(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  unsigned __int64 v5; // r8
  LSTATUS ValueW; // eax
  signed int v7; // edi
  signed int v9; // [rsp+40h] [rbp-B8h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-B0h] BYREF
  LPDWORD pcbData; // [rsp+50h] [rbp-A8h] BYREF
  PVOID pvData; // [rsp+58h] [rbp-A0h] BYREF
  LPCWSTR lpValue; // [rsp+60h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-90h] BYREF
  _OWORD v15[3]; // [rsp+70h] [rbp-88h] BYREF
  char v16; // [rsp+A0h] [rbp-58h]
  __int64 v17; // [rsp+A8h] [rbp-50h]
  __int128 v18; // [rsp+B0h] [rbp-48h] BYREF
  __int128 v19; // [rsp+C0h] [rbp-38h]
  __int128 v20; // [rsp+D0h] [rbp-28h]

  v17 = -2LL;
  lpSubKey = a2;
  lpValue = a3;
  pvData = a4;
  pcbData = a5;
  hkey = HKEY_LOCAL_MACHINE;
  v9 = 0;
  *(_QWORD *)&v18 = &hkey;
  *((_QWORD *)&v18 + 1) = &lpSubKey;
  *(_QWORD *)&v19 = &lpValue;
  *((_QWORD *)&v19 + 1) = &pvData;
  *(_QWORD *)&v20 = &pcbData;
  *((_QWORD *)&v20 + 1) = &v9;
  v15[0] = v18;
  v15[1] = v19;
  v15[2] = v20;
  v16 = 1;
  *(_QWORD *)&v19 = 0LL;
  *((_QWORD *)&v19 + 1) = 7LL;
  LOWORD(v18) = 0;
  if ( a2 && *a2 == 37 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a2[v5] );
    std::wstring::assign((char *)&v18, a2, v5);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v18, 1);
    if ( (_QWORD)v19 )
    {
      a2 = (const WCHAR *)&v18;
      if ( *((_QWORD *)&v19 + 1) >= 8uLL )
        a2 = (const WCHAR *)v18;
    }
    else
    {
      a2 = lpSubKey;
    }
  }
  ValueW = RegGetValueW(hkey, a2, lpValue, 8u, 0LL, pvData, pcbData);
  v7 = ValueW;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  v9 = v7;
  std::wstring::_Tidy_deallocate((__int64)&v18);
  v16 = 0;
  lambda_a26590d461290f2166349b1894bdcac9_::operator()((int **)v15);
  if ( v7 >= 0 )
    return 0LL;
  else
    return (unsigned int)v7;
}
