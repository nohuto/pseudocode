/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1801F5698
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801F8914 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18005C98C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180062DB0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18008BFD4 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??4?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801F51F4 (--4-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int i; // edi
  _WORD *v7; // rax
  __m128i v8; // xmm1
  void **v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  __m128i v20; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h]
  __m128i v23; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v24; // [rsp+78h] [rbp-90h] BYREF
  __int128 v25; // [rsp+88h] [rbp-80h]
  __m128i v26; // [rsp+98h] [rbp-70h]
  __int128 v27; // [rsp+A8h] [rbp-60h]
  __m128i v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C8h] [rbp-40h]
  __int128 v30; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v31; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v32; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v33[2]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v34; // [rsp+118h] [rbp+10h]
  unsigned __int64 v35; // [rsp+120h] [rbp+18h]
  void *v36[4]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v37[4]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v38[74]; // [rsp+168h] [rbp+60h] BYREF
  _WORD v39[3]; // [rsp+1B2h] [rbp+AAh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v29 = -2LL;
  v20 = *a2;
  v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v20, 0);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    v21 = 0LL;
    v22 = 0LL;
    std::vector<std::pair<std::wstring,unsigned long>>::operator=((__int64 *)&v21, (__int64 *)(a3 + 16));
    for ( i = 0; i < (unsigned __int64)((*((_QWORD *)&v21 + 1) - (_QWORD)v21) / 40LL); ++i )
    {
      v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v39, i);
      std::wstring::wstring((__int64)v37, v7, v39);
      v8 = *a2;
      v36[2] = 0LL;
      v36[3] = (void *)7;
      LOWORD(v36[0]) = 0;
      std::wstring::assign((char *)v36, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
      v9 = (void **)std::operator+<wchar_t>((__int64)v38, v36, L"\\");
      std::operator+<wchar_t>((__int64)v33, v9, v37);
      std::wstring::_Tidy_deallocate((__int64)v38);
      std::wstring::_Tidy_deallocate((__int64)v36);
      std::wstring::_Tidy_deallocate((__int64)v37);
      v10 = (_QWORD *)(v21 + 40LL * i);
      if ( v10[3] >= 8uLL )
        v10 = (_QWORD *)*v10;
      *(_QWORD *)&v25 = v10;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)v10 + v11) );
      *((_QWORD *)&v25 + 1) = v11;
      v30 = v25;
      v26.m128i_i64[0] = (__int64)L"Name";
      v26.m128i_i64[1] = 4LL;
      v31 = v26;
      v12 = v33;
      if ( v35 >= 8 )
        v12 = (_QWORD *)v33[0];
      *(_QWORD *)&v27 = v12;
      *((_QWORD *)&v27 + 1) = v34;
      v32 = v27;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)&v32, &v31, (__int64)&v30);
      v5 = v13;
      if ( v13 < 0 )
      {
        v15 = 67LL;
        goto LABEL_19;
      }
      v28.m128i_i64[0] = (__int64)L"Value";
      v28.m128i_i64[1] = 5LL;
      v23 = v28;
      v14 = v33;
      if ( v35 >= 8 )
        v14 = (_QWORD *)v33[0];
      v20.m128i_i64[0] = (__int64)v14;
      v20.m128i_i64[1] = v34;
      v24 = v20;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              v24.m128i_i16,
              &v23,
              *(_DWORD *)(v21 + 40LL * i + 32),
              0);
      v5 = v13;
      if ( v13 < 0 )
      {
        v15 = 68LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v33);
        goto LABEL_26;
      }
      std::wstring::_Tidy_deallocate((__int64)v33);
    }
    v20.m128i_i64[0] = (__int64)L"InputCount";
    v20.m128i_i64[1] = 10LL;
    v24 = v20;
    v23 = *a2;
    v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, v23.m128i_i16, &v24, *(_DWORD *)a3, 0);
    v5 = v16;
    if ( v16 >= 0 )
    {
      v20.m128i_i64[0] = (__int64)L"SlotCount";
      v20.m128i_i64[1] = 9LL;
      v24 = v20;
      v23 = *a2;
      v18 = (__int64)((unsigned __int128)((__int64)(*((_QWORD *)&v21 + 1) - v21) * (__int128)0x6666666666666667LL) >> 64) >> 4;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              v23.m128i_i16,
              &v24,
              v18 + (v18 >> 63),
              0);
      v5 = v16;
      if ( v16 >= 0 )
      {
        v5 = 0;
        goto LABEL_26;
      }
      v17 = 72LL;
    }
    else
    {
      v17 = 71LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v16);
LABEL_26:
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v21);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
    (const char *)v5);
  return v5;
}
