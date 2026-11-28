/*
 * XREFs of ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022A7CC
 * Callers:
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x1800BD400 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18012F6B0 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18012F6B0.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180204CAC (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180204CAC.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18022A9E4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18022A9E4.c)
 */

Microsoft::Diagnostics::ConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-30h]
  __int128 v5; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  HKEY hKey; // [rsp+80h] [rbp+30h] BYREF

  *(_QWORD *)this = 864000000000LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  _Mtx_init_in_situ((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48), 258);
  hKey = 0LL;
  v5 = *(_OWORD *)&off_1802A3790;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v5, &hKey, 0LL, v4, 0);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      22LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
      (const char *)(unsigned int)v2);
  v5 = *(_OWORD *)&off_1802A3780;
  Microsoft::Diagnostics::Utils::Registry::GetQword(hKey, &v5, (char *)this + 8);
  v5 = *(_OWORD *)&off_1802A3770;
  Microsoft::Diagnostics::Utils::Registry::GetQword(hKey, &v5, (char *)this + 24);
  v5 = *(_OWORD *)&off_1802A3750;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v5, (char *)this + 32);
  v5 = *(_OWORD *)&off_1802A3760;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v5, (char *)this + 36);
  v5 = *(_OWORD *)&off_1802A3740;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v5, (char *)this + 40);
  if ( hKey )
    RegCloseKey(hKey);
  v5 = *(_OWORD *)&off_1802A3730;
  Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5, this);
  *((_QWORD *)this + 2) = GetTickCount64();
  return this;
}
