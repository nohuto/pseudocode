/*
 * XREFs of ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801F67F0
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$07@4@_N@Z @ 0x1801F47E8 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Move_from@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@std@@@std@@@std@@@2@@std@@AEAAX$$QEAV12@U?$integral_constant@_N$00@2@@Z @ 0x18001C6EC (-_Move_from@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180042978 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C854 (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800ABC08 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize__lambda_ec1a72ddc2de7df1b737972e145a6f33___ @ 0x1801C1D70 (std--vector_std--pair_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4)
{
  int Dword; // eax
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  __m128i v14; // [rsp+28h] [rbp-79h] BYREF
  __int64 v15; // [rsp+38h] [rbp-69h] BYREF
  __m128i v16; // [rsp+48h] [rbp-59h] BYREF
  __int128 v17; // [rsp+58h] [rbp-49h] BYREF
  __int64 v18; // [rsp+68h] [rbp-39h]
  __int128 v19; // [rsp+70h] [rbp-31h]
  __int128 v20; // [rsp+80h] [rbp-21h]
  __int128 *v21; // [rsp+90h] [rbp-11h]
  __int64 v22; // [rsp+98h] [rbp-9h]
  __int64 (__fastcall **v23)(); // [rsp+A0h] [rbp-1h] BYREF
  __int128 v24; // [rsp+A8h] [rbp+7h]
  __int128 v25; // [rsp+B8h] [rbp+17h]
  __int128 *v26; // [rsp+C8h] [rbp+27h]
  __int64 (__fastcall ***v27)(); // [rsp+D8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  unsigned int v29; // [rsp+110h] [rbp+6Fh] BYREF
  int v30; // [rsp+114h] [rbp+73h]
  unsigned int v31; // [rsp+118h] [rbp+77h] BYREF
  unsigned int v32; // [rsp+120h] [rbp+7Fh] BYREF

  LOBYTE(v32) = a4;
  v30 = HIDWORD(a2);
  v22 = -2LL;
  v15 = -2147483646LL;
  v17 = 0LL;
  v18 = 0LL;
  v29 = 0;
  v14.m128i_i64[0] = (__int64)L"InputCount";
  v14.m128i_i64[1] = 10LL;
  v16 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v16.m128i_i8, &v14, &v29);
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
  v32 = 0;
  v14.m128i_i64[0] = (__int64)L"SlotCount";
  v14.m128i_i64[1] = 9LL;
  v16 = v14;
  v14 = *a3;
  v10 = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v15, (__int128 *)v14.m128i_i8, &v16, &v32);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = (unsigned int)v10;
    v9 = 99LL;
    goto LABEL_12;
  }
  if ( v32 != (unsigned int)((*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) / 40LL) )
  {
    v9 = 100LL;
LABEL_11:
    v7 = -2147024883;
    v8 = 2147942413LL;
    goto LABEL_12;
  }
  std::vector_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long__std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_____::_Resize__lambda_ec1a72ddc2de7df1b737972e145a6f33___(
    (char **)&v17,
    v32);
  v31 = 0;
  *(_QWORD *)&v19 = a3;
  *((_QWORD *)&v19 + 1) = &v32;
  *(_QWORD *)&v20 = &v15;
  *((_QWORD *)&v20 + 1) = &v31;
  v21 = &v17;
  v23 = off_180266240;
  v24 = v19;
  v25 = v20;
  v26 = &v17;
  v27 = &v23;
  v16 = *a3;
  v11 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v16, (__int64)&v23, 1, 0xF003Fu);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      126LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v11);
  v12 = v29;
  if ( v31 < v29 )
  {
    v9 = 128LL;
    goto LABEL_11;
  }
  if ( (__int128 *)(a1 + 16) != &v17 )
  {
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)(a1 + 16));
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,std::bitset<4>>>>>>::_Move_from(
      (_QWORD *)(a1 + 16),
      &v17);
  }
  *(_DWORD *)a1 = v12;
  v7 = 0;
LABEL_16:
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v17);
  return v7;
}
