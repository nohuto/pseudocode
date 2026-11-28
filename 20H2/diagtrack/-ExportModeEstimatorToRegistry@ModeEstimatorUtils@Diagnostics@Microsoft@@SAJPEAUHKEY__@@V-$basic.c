/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800A0218
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B814C (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x18002EBC8 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x180064D1C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180064D1C.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007BA80 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009ECB8 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??$_Assign_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x18009EE58 (--$_Assign_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@s.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800A065C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800A065C.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // ebx
  unsigned int i; // edi
  unsigned __int64 *v8; // rbx
  char **v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  char **v12; // rax
  __int64 v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // rax
  char **v16; // rax
  int v17; // eax
  int v18; // r9d
  char **v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v23; // rdx
  __m128i v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+A0h] [rbp-60h]
  __int128 v32; // [rsp+B0h] [rbp-50h]
  int v33[4]; // [rsp+C0h] [rbp-40h] BYREF
  char *v34[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v36; // [rsp+E8h] [rbp-18h]
  _OWORD v37[2]; // [rsp+F0h] [rbp-10h] BYREF
  char *v38[4]; // [rsp+110h] [rbp+10h] BYREF
  char *v39[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v24 = *a2;
  v6 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v24, 0LL, a4);
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024894 )
  {
    v27 = 0LL;
    v28 = 0LL;
    if ( &v27 != (__int128 *)(a3 + 16) )
      std::vector<std::pair<std::wstring,unsigned long>>::_Assign_range<std::pair<std::wstring,unsigned long> *>(
        (__int64)&v27,
        *(void **)(a3 + 16),
        *(_QWORD *)(a3 + 24));
    for ( i = 0; ; ++i )
    {
      if ( i >= (unsigned __int64)((*((_QWORD *)&v27 + 1) - (_QWORD)v27) / 40LL) )
      {
        v24.m128i_i64[0] = (__int64)L"InputCount";
        v24.m128i_i64[1] = 10LL;
        *(__m128i *)v26 = v24;
        *(__m128i *)v25 = *a2;
        v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v25, (int)v26, *(_DWORD *)a3, 0);
        v6 = v20;
        if ( v20 >= 0 )
        {
          v24.m128i_i64[0] = (__int64)L"SlotCount";
          v24.m128i_i64[1] = 9LL;
          *(__m128i *)v26 = v24;
          *(__m128i *)v25 = *a2;
          v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(
                  -2147483646,
                  (int)v25,
                  (int)v26,
                  (*((_QWORD *)&v27 + 1) - (_QWORD)v27) / 40LL,
                  0);
          v6 = v20;
          if ( v20 >= 0 )
          {
            v6 = 0;
            goto LABEL_20;
          }
          v21 = 72LL;
        }
        else
        {
          v21 = 71LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v20);
        goto LABEL_20;
      }
      v8 = (unsigned __int64 *)std::to_wstring(v39, i);
      v9 = (char **)std::wstring::wstring(v38, a2);
      v12 = std::wstring::append(v9, L"\\", v10, v11);
      v37[0] = *(_OWORD *)v12;
      v37[1] = *((_OWORD *)v12 + 1);
      v12[2] = 0LL;
      v12[3] = (char *)7;
      *(_WORD *)v12 = 0;
      std::operator+<wchar_t>((__int64)v34, (void **)v37, v8, v13);
      std::wstring::_Tidy_deallocate((char **)v37);
      std::wstring::_Tidy_deallocate(v38);
      std::wstring::_Tidy_deallocate(v39);
      v14 = (_QWORD *)(v27 + 40LL * i);
      if ( v14[3] >= 8uLL )
        v14 = (_QWORD *)*v14;
      *(_QWORD *)&v29 = v14;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v14 + v15) );
      *((_QWORD *)&v29 + 1) = v15;
      *(_OWORD *)v33 = v29;
      *(_QWORD *)&v30 = L"Name";
      *((_QWORD *)&v30 + 1) = 4LL;
      *(_OWORD *)v25 = v30;
      v16 = v34;
      if ( v36 >= 8 )
        v16 = (char **)v34[0];
      *(_QWORD *)&v31 = v16;
      *((_QWORD *)&v31 + 1) = v35;
      *(_OWORD *)v26 = v31;
      v17 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v26, (int)v25, (int)v33, 0);
      v6 = v17;
      if ( v17 < 0 )
      {
        v23 = 67LL;
        goto LABEL_23;
      }
      v18 = *(_DWORD *)(v27 + 40LL * i + 32);
      *(_QWORD *)&v32 = L"Value";
      *((_QWORD *)&v32 + 1) = 5LL;
      *(_OWORD *)v26 = v32;
      v19 = v34;
      if ( v36 >= 8 )
        v19 = (char **)v34[0];
      v24.m128i_i64[0] = (__int64)v19;
      v24.m128i_i64[1] = v35;
      *(__m128i *)v25 = v24;
      v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v25, (int)v26, v18, 0);
      v6 = v17;
      if ( v17 < 0 )
        break;
      std::wstring::_Tidy_deallocate(v34);
    }
    v23 = 68LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v17);
    std::wstring::_Tidy_deallocate(v34);
LABEL_20:
    std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64)&v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v6);
  }
  return v6;
}
