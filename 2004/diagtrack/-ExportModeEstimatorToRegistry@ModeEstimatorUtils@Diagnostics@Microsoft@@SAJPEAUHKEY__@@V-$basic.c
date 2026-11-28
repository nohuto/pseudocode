/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800DC344
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D191C (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18002272C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18004E44C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18005EC30 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800DC788 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800DC788.c)
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x1800DDA1C (--$_Assign_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@s.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800DDB78 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        __m128i *a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int i; // edi
  unsigned __int64 *v7; // rbx
  char **v8; // rax
  char **v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  int v13; // eax
  int v14; // r9d
  _QWORD *v15; // rax
  int v16; // eax
  __int64 v17; // rdx
  __int64 v19; // rdx
  DWORD dwOptions; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsb; // [rsp+20h] [rbp-E0h]
  __int128 v23; // [rsp+30h] [rbp-D0h]
  __int128 v24; // [rsp+30h] [rbp-D0h]
  __int128 v25; // [rsp+30h] [rbp-D0h]
  int v26[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v27[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int128 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+90h] [rbp-70h]
  __int128 v32; // [rsp+A0h] [rbp-60h]
  __int128 v33; // [rsp+B0h] [rbp-50h]
  int v34[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v35[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v36; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v37; // [rsp+E8h] [rbp-18h]
  _OWORD v38[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v39[4]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v40[32]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    v28 = 0LL;
    v29 = 0LL;
    if ( &v28 != (__int128 *)(a3 + 16) )
      std::vector<std::pair<std::wstring,unsigned long>>::_Assign_range<std::pair<std::wstring,unsigned long> *>(
        &v28,
        *(_QWORD *)(a3 + 16),
        *(_QWORD *)(a3 + 24));
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned __int64)((*((_QWORD *)&v28 + 1) - (_QWORD)v28) / 40LL) )
      {
        *(_QWORD *)&v24 = L"InputCount";
        *((_QWORD *)&v24 + 1) = 10LL;
        *(_OWORD *)v27 = v24;
        *(__m128i *)v26 = *a2;
        v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                HKEY_LOCAL_MACHINE,
                (__m128i *)v26,
                (__m128i *)v27,
                *(_DWORD *)a3,
                0);
        v5 = v16;
        if ( v16 >= 0 )
        {
          *(_QWORD *)&v25 = L"SlotCount";
          *((_QWORD *)&v25 + 1) = 9LL;
          *(_OWORD *)v27 = v25;
          *(__m128i *)v26 = *a2;
          v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  HKEY_LOCAL_MACHINE,
                  (__m128i *)v26,
                  (__m128i *)v27,
                  (*((_QWORD *)&v28 + 1) - (_QWORD)v28) / 40LL,
                  0);
          v5 = v16;
          if ( v16 >= 0 )
          {
            v5 = 0;
            goto LABEL_20;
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
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v16,
          dwOptionsb);
        goto LABEL_20;
      }
      v7 = (unsigned __int64 *)std::to_wstring(v40, i);
      v8 = (char **)std::wstring::wstring(v39, a2);
      v9 = std::wstring::append(v8, L"\\");
      v38[0] = *(_OWORD *)v9;
      v38[1] = *((_OWORD *)v9 + 1);
      v9[2] = 0LL;
      v9[3] = (char *)7;
      *(_WORD *)v9 = 0;
      std::operator+<wchar_t>((__int64)v35, (void **)v38, v7);
      std::wstring::_Tidy_deallocate((__int64)v38);
      std::wstring::_Tidy_deallocate((__int64)v39);
      std::wstring::_Tidy_deallocate((__int64)v40);
      v10 = (_QWORD *)(v28 + 40LL * i);
      if ( v10[3] >= 8uLL )
        v10 = (_QWORD *)*v10;
      *(_QWORD *)&v30 = v10;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)v10 + v11) );
      *((_QWORD *)&v30 + 1) = v11;
      *(_OWORD *)v34 = v30;
      *(_QWORD *)&v31 = L"Name";
      *((_QWORD *)&v31 + 1) = 4LL;
      *(_OWORD *)v26 = v31;
      v12 = v35;
      if ( v37 >= 8 )
        v12 = (_QWORD *)v35[0];
      *(_QWORD *)&v32 = v12;
      *((_QWORD *)&v32 + 1) = v36;
      *(_OWORD *)v27 = v32;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v27, (int)v26, (int)v34, 0);
      v5 = v13;
      if ( v13 < 0 )
      {
        v19 = 67LL;
        goto LABEL_23;
      }
      v14 = *(_DWORD *)(v28 + 40LL * i + 32);
      *(_QWORD *)&v33 = L"Value";
      *((_QWORD *)&v33 + 1) = 5LL;
      *(_OWORD *)v27 = v33;
      v15 = v35;
      if ( v37 >= 8 )
        v15 = (_QWORD *)v35[0];
      *(_QWORD *)&v23 = v15;
      *((_QWORD *)&v23 + 1) = v36;
      *(_OWORD *)v26 = v23;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__m128i *)v26,
              (__m128i *)v27,
              v14,
              0);
      v5 = v13;
      if ( v13 < 0 )
        break;
      std::wstring::_Tidy_deallocate((__int64)v35);
    }
    v19 = 68LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v13,
      dwOptionsa);
    std::wstring::_Tidy_deallocate((__int64)v35);
LABEL_20:
    std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)&v28);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v5,
      dwOptions);
  }
  return v5;
}
