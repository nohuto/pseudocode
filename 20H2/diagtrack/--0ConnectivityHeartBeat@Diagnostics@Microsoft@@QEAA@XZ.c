/*
 * XREFs of ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802671B0
 * Callers:
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@0@Z @ 0x1801ABAF0 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800D6A14 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D6A14.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800D6E50 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180115954 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18024CCF8 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18024CCF8.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802673C8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1802673C8.c)
 */

Microsoft::Diagnostics::ConnectivityHeartBeat *__fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-20h]
  __m128i v5; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HKEY v7; // [rsp+70h] [rbp+30h] BYREF

  *(_QWORD *)this = 864000000000LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
  v7 = 0LL;
  v5 = *(__m128i *)&off_1802D1C80;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v5, &v7, 0LL, v4, 0);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      22LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
      (const char *)(unsigned int)v2);
  v5 = *(__m128i *)&off_1802D1DD0;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v7, &v5, (char *)this + 8);
  v5 = *(__m128i *)&off_1802D1E00;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v7, &v5, (char *)this + 24);
  v5 = *(__m128i *)&off_1802D1E10;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v7, (__int128 *)v5.m128i_i8, (char *)this + 32);
  v5 = *(__m128i *)&off_1802D1DE0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v7, (__int128 *)v5.m128i_i8, (char *)this + 36);
  v5 = *(__m128i *)&off_1802D1DF0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v7, (__int128 *)v5.m128i_i8, (char *)this + 40);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v7);
  v5 = *(__m128i *)&off_1802E18C0;
  Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5, this);
  *((_QWORD *)this + 2) = GetTickCount64();
  return this;
}
