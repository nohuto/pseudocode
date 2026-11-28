/*
 * XREFs of ?GetUserPersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BA8FC
 * Callers:
 *     _lambda_99de4dcabeaa69864be0d0952b4b173e_::operator() @ 0x1801B9B74 (_lambda_99de4dcabeaa69864be0d0952b4b173e_--operator().c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BADE4 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char.c)
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BAFF8 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel(_QWORD *a1)
{
  char **v1; // rax
  __int64 v2; // rax
  int Dword; // ebx
  const char *v4; // r9
  unsigned int v5; // edx
  unsigned int v7; // [rsp+30h] [rbp-78h] BYREF
  __int64 v8; // [rsp+38h] [rbp-70h]
  _BYTE v9[32]; // [rsp+40h] [rbp-68h] BYREF
  char *Src[5]; // [rsp+60h] [rbp-48h] BYREF
  int v11; // [rsp+88h] [rbp-20h]
  int v12; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v8 = -2LL;
  try
  {
    v7 = 0;
    v1 = std::operator+<unsigned short>(Src, a1, L"\\");
    v2 = std::operator+<unsigned short>(
           (__int64)v9,
           (const void **)v1,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy");
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
              HKEY_USERS,
              (const WCHAR *)v2,
              (const WCHAR *)L"TailoredExperiencesWithDiagnosticDataEnabled",
              &v7);
    std::wstring::_Tidy_deallocate((__int64)v9);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x67C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v4);
    return 2LL;
  }
  if ( Dword < 0 )
    return 2LL;
  v5 = v7;
  if ( v7 >= 3 )
    return 2LL;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x20100) != 0 && (qword_1802D0108 & 0x20100) == qword_1802D0108 )
  {
    Src[4] = (char *)&v7;
    v11 = 4;
    v12 = 0;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_180239713,
      (LPCGUID)0x20100,
      (LPCGUID)v4,
      3u,
      (EVENT_DATA_DESCRIPTOR *)Src);
    return v7;
  }
  return v5;
}
