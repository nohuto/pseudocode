/*
 * XREFs of ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18020530C
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x180202E7C (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042F58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18004C5EC (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800A3BD4 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize__lambda_ec1a72ddc2de7df1b737972e145a6f33___ @ 0x1801C87E4 (std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        char a4)
{
  int Dword; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int128 *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  __int128 v15; // [rsp+28h] [rbp-69h] BYREF
  __int128 v16; // [rsp+38h] [rbp-59h] BYREF
  __int64 v17; // [rsp+48h] [rbp-49h]
  __int64 v18; // [rsp+50h] [rbp-41h] BYREF
  __int128 v19; // [rsp+58h] [rbp-39h] BYREF
  __int128 v20; // [rsp+68h] [rbp-29h]
  __int128 v21; // [rsp+78h] [rbp-19h]
  __int128 *v22; // [rsp+88h] [rbp-9h]
  __int64 v23; // [rsp+90h] [rbp-1h]
  __int64 (__fastcall **v24)(); // [rsp+98h] [rbp+7h] BYREF
  __int128 v25; // [rsp+A0h] [rbp+Fh]
  __int128 v26; // [rsp+B0h] [rbp+1Fh]
  __int128 *v27; // [rsp+C0h] [rbp+2Fh]
  __int64 (__fastcall ***v28)(); // [rsp+D0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  unsigned int v30; // [rsp+100h] [rbp+6Fh] BYREF
  int v31; // [rsp+104h] [rbp+73h]
  unsigned int v32; // [rsp+108h] [rbp+77h] BYREF
  unsigned int v33; // [rsp+110h] [rbp+7Fh] BYREF

  LOBYTE(v33) = a4;
  v31 = HIDWORD(a2);
  v23 = -2LL;
  v18 = -2147483646LL;
  v16 = 0LL;
  v17 = 0LL;
  v30 = 0;
  *(_QWORD *)&v15 = L"InputCount";
  *((_QWORD *)&v15 + 1) = 10LL;
  v19 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v19, (const void **)&v15, &v30);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = (unsigned int)Dword;
    v9 = 97LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v8);
    goto LABEL_16;
  }
  v33 = 0;
  *(_QWORD *)&v15 = L"SlotCount";
  *((_QWORD *)&v15 + 1) = 9LL;
  v19 = v15;
  v15 = *a3;
  v10 = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v18, &v15, (const void **)&v19, &v33);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 99LL;
    goto LABEL_12;
  }
  v11 = (__int128 *)(a1 + 16);
  if ( v33 != (unsigned int)((*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) / 40LL) )
  {
    v9 = 100LL;
LABEL_11:
    v7 = -2147024883;
    v8 = 2147942413LL;
    goto LABEL_12;
  }
  std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize__lambda_ec1a72ddc2de7df1b737972e145a6f33___(
    (char **)&v16,
    v33);
  v32 = 0;
  *(_QWORD *)&v20 = a3;
  *((_QWORD *)&v20 + 1) = &v33;
  *(_QWORD *)&v21 = &v18;
  *((_QWORD *)&v21 + 1) = &v32;
  v22 = &v16;
  v24 = off_18029D288;
  v25 = v20;
  v26 = v21;
  v27 = &v16;
  v28 = &v24;
  v19 = *a3;
  v12 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((const void **)&v19, (__int64)&v24, 1, 0xF003Fu);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      127LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v12);
  v13 = v30;
  if ( v32 < v30 )
  {
    v9 = 129LL;
    goto LABEL_11;
  }
  if ( v11 != &v16 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)(a1 + 16));
    *v11 = v16;
    *(_QWORD *)(a1 + 32) = v17;
    v16 = 0LL;
    v17 = 0LL;
  }
  *(_DWORD *)a1 = v13;
  v7 = 0;
LABEL_16:
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v16);
  return v7;
}
