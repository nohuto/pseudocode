/*
 * XREFs of ?SaveStateToRegistry@SevilleEventlogManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180212BCC
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

void __fastcall Microsoft::Diagnostics::SevilleEventlogManager::SaveStateToRegistry(
        Microsoft::Diagnostics::SevilleEventlogManager *this)
{
  int v1; // r9d
  int v3; // eax
  int v4; // r9d
  int v5; // eax
  __int64 v6; // r9
  int v7; // eax
  int v8; // r9d
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  int v12; // r9d
  int v13; // eax
  int v14; // r9d
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  int v18; // r9d
  int v19; // eax
  __m128i v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21[4]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v22; // [rsp+58h] [rbp-B0h] BYREF
  int v23[4]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v24; // [rsp+78h] [rbp-90h] BYREF
  int v25[4]; // [rsp+88h] [rbp-80h] BYREF
  int v26[4]; // [rsp+98h] [rbp-70h] BYREF
  int v27[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v28[4]; // [rsp+B8h] [rbp-50h] BYREF
  int v29[4]; // [rsp+C8h] [rbp-40h] BYREF
  int v30[4]; // [rsp+D8h] [rbp-30h] BYREF
  int v31[4]; // [rsp+E8h] [rbp-20h] BYREF
  int v32[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v33[4]; // [rsp+108h] [rbp+0h] BYREF
  int v34[4]; // [rsp+118h] [rbp+10h] BYREF
  int v35[4]; // [rsp+128h] [rbp+20h] BYREF
  int v36[4]; // [rsp+138h] [rbp+30h] BYREF
  int v37[4]; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v1 = *(_DWORD *)this;
  v20 = *(__m128i *)&off_180271AC0;
  *(_OWORD *)v21 = *(_OWORD *)&off_180271AA0;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (const WCHAR *)v21, &v20, v1, 0);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      176LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v3);
  v4 = *((_DWORD *)this + 1);
  v22 = *(__m128i *)&off_180271AB0;
  *(_OWORD *)v23 = *(_OWORD *)&off_180271AA0;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (const WCHAR *)v23, &v22, v4, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      177LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v5);
  v6 = *((_QWORD *)this + 1);
  v24 = *(__m128i *)&off_180271A90;
  *(_OWORD *)v25 = *(_OWORD *)&off_180271AA0;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v25, &v24, v6, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      178LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v7);
  v8 = *((_DWORD *)this + 4);
  *(_OWORD *)v26 = *(_OWORD *)&off_180271A70;
  *(_OWORD *)v27 = *(_OWORD *)&off_180271AA0;
  v9 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (const WCHAR *)v27, (__m128i *)v26, v8, 0);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      180LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v9);
  v10 = *((_DWORD *)this + 5);
  *(_OWORD *)v28 = *(_OWORD *)&off_180271A80;
  *(_OWORD *)v29 = *(_OWORD *)&off_180271AA0;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v29,
          (__m128i *)v28,
          v10,
          0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      181LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v11);
  v12 = *((_DWORD *)this + 6);
  *(_OWORD *)v30 = *(_OWORD *)&off_180271A50;
  *(_OWORD *)v31 = *(_OWORD *)&off_180271AA0;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v31,
          (__m128i *)v30,
          v12,
          0);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      182LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v13);
  v14 = *((unsigned __int8 *)this + 28);
  *(_OWORD *)v32 = *(_OWORD *)&off_180271A60;
  *(_OWORD *)v33 = *(_OWORD *)&off_180271AA0;
  v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v33,
          (__m128i *)v32,
          v14,
          0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      184LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v15);
  v16 = *((_DWORD *)this + 8);
  *(_OWORD *)v34 = *(_OWORD *)&off_180271A30;
  *(_OWORD *)v35 = *(_OWORD *)&off_180271AA0;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v35,
          (__m128i *)v34,
          v16,
          0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      185LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v17);
  v18 = *((_DWORD *)this + 9);
  *(_OWORD *)v36 = *(_OWORD *)&off_180271A40;
  *(_OWORD *)v37 = *(_OWORD *)&off_180271AA0;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetDword(
          HKEY_LOCAL_MACHINE,
          (const WCHAR *)v37,
          (__m128i *)v36,
          v18,
          0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      186LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\sevilleeventlogmanager.cpp",
      (const char *)(unsigned int)v19);
}
