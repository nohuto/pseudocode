/*
 * XREFs of ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180266C00
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800F5EF0 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  __int64 v1; // r9
  int v3; // eax
  __int64 v4; // r9
  int v5; // eax
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // r9
  int v19; // eax
  int v20[4]; // [rsp+30h] [rbp-20h] BYREF
  int v21[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v1 = *(unsigned int *)this;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E18B0;
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E1880;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v21, (__m128i *)v20, v1, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB0,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = *((unsigned int *)this + 1);
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E1870;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E1880;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, v4, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v5);
  v6 = *((_QWORD *)this + 1);
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E1860;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E1880;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, v6, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB2,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = *((unsigned int *)this + 4);
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E18A0;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E1880;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, v8, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v9);
  v10 = *((unsigned int *)this + 5);
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E1890;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E1880;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, v10, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = *((unsigned int *)this + 6);
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E1830;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E1880;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, v12, 0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v13);
  v14 = *((unsigned __int8 *)this + 28);
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E1820;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E1880;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, v14, 0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v15);
  v16 = *((unsigned int *)this + 8);
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E1850;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E1880;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, v16, 0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v17);
  v18 = *((unsigned int *)this + 9);
  *(_OWORD *)v21 = *(_OWORD *)&off_1802E1840;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802E1880;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v20, (__m128i *)v21, v18, 0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v19);
}
