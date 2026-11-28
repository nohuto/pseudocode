/*
 * XREFs of ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@_N@Z @ 0x1801F47E8
 * Callers:
 *     ??0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@0@Z @ 0x1800C99E8 (--0HeartbeatManager@Diagnostics@Microsoft@@QEAA@_NV-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D6148 (--0SevilleTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D73F4 (--0AriaTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x180041A24 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18012F18C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18012F18C.c)
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1801C20A8 (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F55A8 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1801F618C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1801F618C.c)
 *     ?GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801F6300 (-GetRegKeyName@HeartBeat@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1801F6470 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1801F6470.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801F67F0 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801F749C (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::HeartBeat *__fastcall Microsoft::Diagnostics::HeartBeat::HeartBeat(
        Microsoft::Diagnostics::HeartBeat *this,
        __m128i *a2,
        int a3,
        char a4)
{
  __m128i v7; // xmm1
  _QWORD *v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  int v12; // [rsp+28h] [rbp-39h]
  HKEY hKey; // [rsp+38h] [rbp-29h] BYREF
  __m128i v14; // [rsp+48h] [rbp-19h] BYREF
  __m128i v15; // [rsp+58h] [rbp-9h] BYREF
  __int64 v16; // [rsp+68h] [rbp+7h]
  Microsoft::Diagnostics::HeartBeat *v17; // [rsp+70h] [rbp+Fh]
  _QWORD v18[4]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v16 = -2LL;
  v17 = this;
  v7 = *a2;
  v14.m128i_i64[0] = (__int64)this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  std::wstring::assign((char *)this, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
  *((_DWORD *)this + 8) = a3;
  *((_BYTE *)this + 36) = a4;
  _Mtx_init_in_situ((Microsoft::Diagnostics::HeartBeat *)((char *)this + 40), 258);
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 7LL;
  *((_WORD *)this + 164) = 0;
  Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>((_DWORD *)this + 90, 0xAuLL);
  Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeat *)((char *)this + 120));
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = -1LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  Microsoft::Diagnostics::HeartBeat::GetRegKeyName(this, v18);
  hKey = 0LL;
  v8 = v18;
  if ( v18[3] >= 8uLL )
    v8 = (_QWORD *)v18[0];
  v14.m128i_i64[0] = (__int64)v8;
  v14.m128i_i64[1] = v18[2];
  v9 = Microsoft::Diagnostics::Utils::Registry::CreateKey(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v14.m128i_i8,
         &hKey,
         0LL,
         v12,
         0);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      40LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      (const char *)(unsigned int)v9);
    __debugbreak();
  }
  v14 = *(__m128i *)&off_18026A740;
  Microsoft::Diagnostics::Utils::Registry::GetQword(hKey, &v14, (char *)this + 128);
  v14 = *(__m128i *)&off_18026A720;
  Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 120);
  if ( (*((_BYTE *)this + 32) & 1) != 0 )
  {
    v14 = *(__m128i *)&off_18026A730;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 144);
    v14 = *(__m128i *)&off_18026A700;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 148);
    v14 = *(__m128i *)&off_18026A710;
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey, &v14, (char *)this + 168);
    v14 = *(__m128i *)&off_18026A6E0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 152);
    v14 = *(__m128i *)&off_18026A6F0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 156);
    v14 = *(__m128i *)&off_18026A6C0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 160);
    v14 = *(__m128i *)&off_18026A6D0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 164);
    v14 = *(__m128i *)&off_18026A6A0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 288);
  }
  if ( (*((_BYTE *)this + 32) & 2) != 0 )
  {
    v14 = *(__m128i *)&off_18026A6B0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 220);
    v14 = *(__m128i *)&off_18026A680;
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey, &v14, (char *)this + 224);
    v14 = *(__m128i *)&off_18026A690;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 180);
    v14 = *(__m128i *)&off_18026A670;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 188);
    v14 = *(__m128i *)&off_18026A650;
    Microsoft::Diagnostics::Utils::Registry::GetString(hKey, &v14, (char *)this + 328);
    v14 = *(__m128i *)&off_18026A660;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 208);
    v14 = *(__m128i *)&off_18026A630;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 212);
    v14 = *(__m128i *)&off_18026A640;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 176);
    v14 = *(__m128i *)&off_18026A610;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 200);
    v14 = *(__m128i *)&off_18026A620;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 204);
    v14 = *(__m128i *)&off_18026A5F0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 184);
    v14 = *(__m128i *)&off_18026A600;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 216);
    v14 = *(__m128i *)&off_18026A5D0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 192);
    v14 = *(__m128i *)&off_18026A5E0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 196);
    v14 = *(__m128i *)&off_18026A5C0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v14, (char *)this + 232);
    v15 = *(__m128i *)&off_18026A5B0;
    Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry((char *)this + 360, v10, &v15);
  }
  if ( (*((_BYTE *)this + 32) & 4) != 0 )
  {
    v15 = *(__m128i *)&off_18026A590;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 136);
  }
  if ( (*((_BYTE *)this + 32) & 8) != 0 )
  {
    v15 = *(__m128i *)&off_18026A5A0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 240);
    v15 = *(__m128i *)&off_18026A570;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 252);
    v15 = *(__m128i *)&off_18026A580;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 244);
    v15 = *(__m128i *)&off_18026A550;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 248);
    v15 = *(__m128i *)&off_18026A560;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 256);
    v15 = *(__m128i *)&off_18026A530;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 260);
    v15 = *(__m128i *)&off_18026A540;
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey, &v15, (char *)this + 280);
    v15 = *(__m128i *)&off_18026A510;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 264);
    v15 = *(__m128i *)&off_18026A520;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 268);
    v15 = *(__m128i *)&off_18026A4F0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 272);
    v15 = *(__m128i *)&off_18026A500;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 292);
  }
  if ( (*((_BYTE *)this + 32) & 0x20) != 0 )
  {
    v15 = *(__m128i *)&off_18026A4D0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 304);
    v15 = *(__m128i *)&off_18026A4E0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 296);
    v15 = *(__m128i *)&off_18026A4B0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 300);
  }
  if ( (*((_BYTE *)this + 32) & 0x40) != 0 )
  {
    v15 = *(__m128i *)&off_18026A4C0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 308);
    v15 = *(__m128i *)&off_18026A490;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 320);
    v15 = *(__m128i *)&off_18026A4A0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 312);
    v15 = *(__m128i *)&off_18026A480;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 316);
    v15 = *(__m128i *)&off_18026A4E0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 296);
    v15 = *(__m128i *)&off_18026A4B0;
    Microsoft::Diagnostics::Utils::Registry::GetDword(hKey, &v15, (char *)this + 300);
  }
  if ( Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(this) )
  {
    v15 = *(__m128i *)&off_18026A470;
    Microsoft::Diagnostics::Utils::Registry::GetQword(hKey, &v15, &v14);
    *((_QWORD *)this + 53) = v14.m128i_i64[0];
  }
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::_Tidy_deallocate((__int64)v18);
  return this;
}
