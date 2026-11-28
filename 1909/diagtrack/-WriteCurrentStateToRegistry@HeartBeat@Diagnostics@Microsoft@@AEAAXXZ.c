/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207760
 * Callers:
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180203808 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180204494 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800F67B4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800F67B4.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180117A6C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_180117A6C.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180201E98 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180201E98.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1802040A4 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180204E28 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry(Microsoft::Diagnostics::HeartBeat *this)
{
  _QWORD *v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  int v6; // eax
  char *v7; // rcx
  __int64 v8; // rcx
  int cData; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  __int128 v11; // [rsp+48h] [rbp-19h] BYREF
  __int64 v12; // [rsp+58h] [rbp-9h]
  _QWORD v13[5]; // [rsp+60h] [rbp-1h] BYREF
  __int128 v14[2]; // [rsp+88h] [rbp+27h] BYREF

  v12 = -2LL;
  Microsoft::Diagnostics::HeartBeat::GetRegKeyName((unsigned __int64 *)this, (__int64)v13);
  hKey = 0LL;
  v2 = v13;
  if ( v13[3] >= 8uLL )
    v2 = (_QWORD *)v13[0];
  *(_QWORD *)&v11 = v2;
  *((_QWORD *)&v11 + 1) = v13[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v11, &hKey, 0LL, cData, 0) >= 0 )
  {
    v11 = *(_OWORD *)&off_1802A3520;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, &v11, *((_QWORD *)this + 18));
    v11 = *(_OWORD *)&off_1802A3500;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 34));
    v6 = *((_DWORD *)this + 12);
    if ( (v6 & 1) != 0 )
    {
      v11 = *(_OWORD *)&off_1802A3510;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 40));
      v11 = *(_OWORD *)&off_1802A34E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 41));
      v11 = *(_OWORD *)&off_1802A34F0;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, &v11, *((_QWORD *)this + 23));
      v11 = *(_OWORD *)&off_1802A34C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 42));
      v11 = *(_OWORD *)&off_1802A34D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 43));
      v11 = *(_OWORD *)&off_1802A34A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 44));
      v11 = *(_OWORD *)&off_1802A34B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 45));
      v11 = *(_OWORD *)&off_1802A3480;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 76));
      v6 = *((_DWORD *)this + 12);
    }
    if ( (v6 & 2) != 0 )
    {
      v11 = *(_OWORD *)&off_1802A3490;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 59));
      v11 = *(_OWORD *)&off_1802A3460;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, &v11, *((_QWORD *)this + 30));
      v11 = *(_OWORD *)&off_1802A3470;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 49));
      v11 = *(_OWORD *)&off_1802A3450;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 51));
      v7 = (char *)this + 344;
      if ( *((_QWORD *)this + 46) >= 8uLL )
        v7 = (char *)*((_QWORD *)this + 43);
      *(_QWORD *)&v11 = v7;
      *((_QWORD *)&v11 + 1) = *((_QWORD *)this + 45);
      v14[0] = *(_OWORD *)&off_1802A3440;
      Microsoft::Diagnostics::Utils::Registry::SetString(hKey, v14, &v11);
      v14[0] = *(_OWORD *)&off_1802A3420;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 56));
      v14[0] = *(_OWORD *)&off_1802A3430;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 57));
      v14[0] = *(_OWORD *)&off_1802A3400;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 48));
      v14[0] = *(_OWORD *)&off_1802A3410;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 54));
      v14[0] = *(_OWORD *)&off_1802A33E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 55));
      v14[0] = *(_OWORD *)&off_1802A33F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 50));
      v14[0] = *(_OWORD *)&off_1802A33C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 58));
      v14[0] = *(_OWORD *)&off_1802A33D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 52));
      v14[0] = *(_OWORD *)&off_1802A33A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 53));
      v14[0] = *(_OWORD *)&off_1802A33B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 62));
      v14[0] = *(_OWORD *)&off_1802A3390;
      Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        v8,
        (const void **)v14,
        (__int64)this + 376);
      v6 = *((_DWORD *)this + 12);
    }
    if ( (v6 & 4) != 0 )
    {
      v14[0] = *(_OWORD *)&off_1802A3370;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 38));
      v6 = *((_DWORD *)this + 12);
    }
    if ( (v6 & 8) != 0 )
    {
      v14[0] = *(_OWORD *)&off_1802A3380;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 64));
      v14[0] = *(_OWORD *)&off_1802A3350;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 67));
      v14[0] = *(_OWORD *)&off_1802A3360;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 65));
      v14[0] = *(_OWORD *)&off_1802A3330;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 66));
      v14[0] = *(_OWORD *)&off_1802A3340;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 68));
      v14[0] = *(_OWORD *)&off_1802A3310;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 69));
      v14[0] = *(_OWORD *)&off_1802A3320;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, v14, *((_QWORD *)this + 37));
      v14[0] = *(_OWORD *)&off_1802A32F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 70));
      v14[0] = *(_OWORD *)&off_1802A3300;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 71));
      v14[0] = *(_OWORD *)&off_1802A32D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 72));
      v14[0] = *(_OWORD *)&off_1802A32E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 77));
      v6 = *((_DWORD *)this + 12);
    }
    if ( (v6 & 0x20) != 0 )
    {
      v14[0] = *(_OWORD *)&off_1802A32B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 80));
      v14[0] = *(_OWORD *)&off_1802A32C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 78));
      v14[0] = *(_OWORD *)&off_1802A3290;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 79));
      v6 = *((_DWORD *)this + 12);
    }
    if ( (v6 & 0x40) != 0 )
    {
      v14[0] = *(_OWORD *)&off_1802A32A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 81));
      v14[0] = *(_OWORD *)&off_1802A3270;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 84));
      v14[0] = *(_OWORD *)&off_1802A3280;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 82));
      v14[0] = *(_OWORD *)&off_1802A3260;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 83));
      v14[0] = *(_OWORD *)&off_1802A32C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 78));
      v14[0] = *(_OWORD *)&off_1802A3290;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, v14, *((_DWORD *)this + 79));
    }
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v3, &unk_1802E9584, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v14);
  }
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::_Tidy_deallocate((__int64)v13);
}
