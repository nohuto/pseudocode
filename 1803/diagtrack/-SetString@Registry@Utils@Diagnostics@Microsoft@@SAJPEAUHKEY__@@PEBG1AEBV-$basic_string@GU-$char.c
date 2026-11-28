/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0
 * Callers:
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18004E148 (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x180071D40 (--1PrivacyKeyManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180078DD0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180079830 (-SetCommonSchemaVersion@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z @ 0x180091A64 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_N_N@Z.c)
 *     ?PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009A744 (-PersistToRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180150D04 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801511EC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@@Z @ 0x18019A0B8 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18019CA44 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV-$basic_string@GU-$char_.c)
 *     ?DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@123@@Z @ 0x1801AD9C8 (-DoInsertTagInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXPEBVInsertTagInfoWorkItem@12.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator() @ 0x18004CDB4 (_lambda_9b900aa8f607a28761f8a9ac96ef8751_--operator().c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(
        HKEY a1,
        __int128 *a2,
        const WCHAR *a3,
        const BYTE *a4)
{
  const BYTE *v4; // r14
  __int128 *v5; // rsi
  __int128 v6; // rax
  unsigned __int64 v7; // r8
  LSTATUS v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rax
  LSTATUS v12; // eax
  unsigned int v13; // ebx
  HKEY phkResult; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  __int128 *v17; // [rsp+68h] [rbp-A0h] BYREF
  LPCWSTR lpValueName; // [rsp+70h] [rbp-98h] BYREF
  _OWORD v19[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned int *v20; // [rsp+98h] [rbp-70h]
  char v21; // [rsp+A0h] [rbp-68h]
  __int64 v22; // [rsp+A8h] [rbp-60h]
  __int128 v23; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v24; // [rsp+C0h] [rbp-48h]
  unsigned int *v25; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v22 = -2LL;
  v4 = a4;
  v5 = a2;
  hKey = a1;
  v17 = a2;
  lpValueName = a3;
  v15 = 0;
  phkResult = 0LL;
  *(_QWORD *)&v23 = &hKey;
  *((_QWORD *)&v23 + 1) = &v17;
  *(_QWORD *)&v24 = &lpValueName;
  *((_QWORD *)&v24 + 1) = a4;
  v25 = &v15;
  v19[0] = v23;
  v19[1] = v24;
  v20 = &v15;
  v21 = 1;
  *(_QWORD *)&v6 = 0LL;
  *(_QWORD *)&v24 = 0LL;
  *((_QWORD *)&v6 + 1) = 7LL;
  *((_QWORD *)&v24 + 1) = 7LL;
  LOWORD(v23) = 0;
  if ( !v5 )
    goto LABEL_18;
  if ( *(_WORD *)v5 == 37 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)v5 + v7) );
    std::wstring::assign((char *)&v23, v5, v7);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v23, 1);
    v6 = v24;
    a1 = hKey;
    v5 = v17;
  }
  if ( v5 && *(_WORD *)v5 )
  {
    if ( (_QWORD)v6 )
    {
      v5 = &v23;
      if ( *((_QWORD *)&v6 + 1) >= 8uLL )
        v5 = (__int128 *)v23;
    }
    phkResult = 0LL;
    v8 = RegCreateKeyExW(a1, (LPCWSTR)v5, 0, 0LL, 0, 2u, 0LL, &phkResult, 0LL);
    v9 = v8;
    if ( v8 > 0 )
      v9 = (unsigned __int16)v8 | 0x80070000;
    v15 = v9;
    if ( (v9 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v9);
      std::wstring::_Tidy_deallocate((__int64)&v23);
      v21 = 0;
      lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()((int **)v19);
      if ( phkResult )
        RegCloseKey(phkResult);
      return v9;
    }
    a1 = phkResult;
  }
  else
  {
LABEL_18:
    if ( !a1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)&v23);
      v21 = 0;
      lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()((int **)v19);
      return 2147942487LL;
    }
  }
  v11 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(const BYTE **)v4;
  v12 = RegSetValueExW(a1, lpValueName, 0, 1u, v4, 2 * v11);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  v15 = v13;
  if ( (v13 & 0x80000000) == 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)&v23);
    v21 = 0;
    lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()((int **)v19);
    if ( phkResult )
      RegCloseKey(phkResult);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v13);
    std::wstring::_Tidy_deallocate((__int64)&v23);
    v21 = 0;
    lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()((int **)v19);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v13;
  }
}
