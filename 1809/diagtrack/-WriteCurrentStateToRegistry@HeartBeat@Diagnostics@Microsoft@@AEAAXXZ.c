/*
 * XREFs of ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F8914
 * Callers:
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F514C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F5AB0 (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180118010 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180118010.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801180C8 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1801180C8.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1801F5698 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F6300 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801F749C (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801F8674 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1801F8674.c)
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
  __m128i v14[2]; // [rsp+88h] [rbp+27h] BYREF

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
    v11 = *(_OWORD *)&off_18026A740;
    Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, &v11, *((_QWORD *)this + 16));
    v11 = *(_OWORD *)&off_18026A720;
    Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 30));
    v6 = *((_DWORD *)this + 8);
    if ( (v6 & 1) != 0 )
    {
      v11 = *(_OWORD *)&off_18026A730;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 36));
      v11 = *(_OWORD *)&off_18026A700;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 37));
      v11 = *(_OWORD *)&off_18026A710;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, &v11, *((_QWORD *)this + 21));
      v11 = *(_OWORD *)&off_18026A6E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 38));
      v11 = *(_OWORD *)&off_18026A6F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 39));
      v11 = *(_OWORD *)&off_18026A6C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 40));
      v11 = *(_OWORD *)&off_18026A6D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 41));
      v11 = *(_OWORD *)&off_18026A6A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 72));
      v6 = *((_DWORD *)this + 8);
    }
    if ( (v6 & 2) != 0 )
    {
      v11 = *(_OWORD *)&off_18026A6B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 55));
      v11 = *(_OWORD *)&off_18026A680;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, &v11, *((_QWORD *)this + 28));
      v11 = *(_OWORD *)&off_18026A690;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 45));
      v11 = *(_OWORD *)&off_18026A670;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, &v11, *((_DWORD *)this + 47));
      v7 = (char *)this + 328;
      if ( *((_QWORD *)this + 44) >= 8uLL )
        v7 = (char *)*((_QWORD *)this + 41);
      *(_QWORD *)&v11 = v7;
      *((_QWORD *)&v11 + 1) = *((_QWORD *)this + 43);
      v14[0] = *(__m128i *)&off_18026A650;
      Microsoft::Diagnostics::Utils::Registry::SetString(hKey, v14, &v11);
      v14[0] = *(__m128i *)&off_18026A660;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 52));
      v14[0] = *(__m128i *)&off_18026A630;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 53));
      v14[0] = *(__m128i *)&off_18026A640;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 44));
      v14[0] = *(__m128i *)&off_18026A610;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 50));
      v14[0] = *(__m128i *)&off_18026A620;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 51));
      v14[0] = *(__m128i *)&off_18026A5F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 46));
      v14[0] = *(__m128i *)&off_18026A600;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 54));
      v14[0] = *(__m128i *)&off_18026A5D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 48));
      v14[0] = *(__m128i *)&off_18026A5E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 49));
      v14[0] = *(__m128i *)&off_18026A5C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 58));
      v14[0] = *(__m128i *)&off_18026A5B0;
      Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(v8, v14, (__int64)this + 360);
      v6 = *((_DWORD *)this + 8);
    }
    if ( (v6 & 4) != 0 )
    {
      v14[0] = *(__m128i *)&off_18026A590;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 34));
      v6 = *((_DWORD *)this + 8);
    }
    if ( (v6 & 8) != 0 )
    {
      v14[0] = *(__m128i *)&off_18026A5A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 60));
      v14[0] = *(__m128i *)&off_18026A570;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 63));
      v14[0] = *(__m128i *)&off_18026A580;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 61));
      v14[0] = *(__m128i *)&off_18026A550;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 62));
      v14[0] = *(__m128i *)&off_18026A560;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 64));
      v14[0] = *(__m128i *)&off_18026A530;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 65));
      v14[0] = *(__m128i *)&off_18026A540;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, (__int128 *)v14[0].m128i_i8, *((_QWORD *)this + 35));
      v14[0] = *(__m128i *)&off_18026A510;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 66));
      v14[0] = *(__m128i *)&off_18026A520;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 67));
      v14[0] = *(__m128i *)&off_18026A4F0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 68));
      v14[0] = *(__m128i *)&off_18026A500;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 73));
      v6 = *((_DWORD *)this + 8);
    }
    if ( (v6 & 0x20) != 0 )
    {
      v14[0] = *(__m128i *)&off_18026A4D0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 76));
      v14[0] = *(__m128i *)&off_18026A4E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 74));
      v14[0] = *(__m128i *)&off_18026A4B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 75));
      v6 = *((_DWORD *)this + 8);
    }
    if ( (v6 & 0x40) != 0 )
    {
      v14[0] = *(__m128i *)&off_18026A4C0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 77));
      v14[0] = *(__m128i *)&off_18026A490;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 80));
      v14[0] = *(__m128i *)&off_18026A4A0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 78));
      v14[0] = *(__m128i *)&off_18026A480;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 79));
      v14[0] = *(__m128i *)&off_18026A4E0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 74));
      v14[0] = *(__m128i *)&off_18026A4B0;
      Microsoft::Diagnostics::Utils::Registry::SetDword(hKey, (__int128 *)v14[0].m128i_i8, *((_DWORD *)this + 75));
    }
    if ( Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(this) )
    {
      v14[0] = *(__m128i *)&off_18026A470;
      Microsoft::Diagnostics::Utils::Registry::SetQword(hKey, (__int128 *)v14[0].m128i_i8, *((_QWORD *)this + 53));
    }
  }
  else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
  {
    TlgWrite(v3, &unk_1802BA876, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)v14);
  }
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::_Tidy_deallocate((__int64)v13);
}
