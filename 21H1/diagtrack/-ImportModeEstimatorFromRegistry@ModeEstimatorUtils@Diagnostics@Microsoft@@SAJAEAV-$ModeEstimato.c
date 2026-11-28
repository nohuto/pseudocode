/*
 * XREFs of ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180249E6C
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x180248E7C (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 * Callees:
 *     ?resize@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAX_K@Z @ 0x18001EAB4 (-resize@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18004047C (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXXZ @ 0x18007E0E0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x1800D13F8 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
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
  __int64 v8; // rdx
  __int64 v9; // r9
  __int128 *v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  __m128i v14; // [rsp+28h] [rbp-69h] BYREF
  __int128 v15; // [rsp+38h] [rbp-59h] BYREF
  __int64 v16; // [rsp+48h] [rbp-49h]
  __int64 v17; // [rsp+50h] [rbp-41h] BYREF
  __m128i v18; // [rsp+58h] [rbp-39h] BYREF
  __int128 v19; // [rsp+68h] [rbp-29h]
  __int128 v20; // [rsp+78h] [rbp-19h]
  __int128 *v21; // [rsp+88h] [rbp-9h]
  void **v22; // [rsp+98h] [rbp+7h] BYREF
  __int128 v23; // [rsp+A0h] [rbp+Fh]
  __int128 v24; // [rsp+B0h] [rbp+1Fh]
  __int128 *v25; // [rsp+C0h] [rbp+2Fh]
  void ***v26; // [rsp+D0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  unsigned int v28; // [rsp+100h] [rbp+6Fh] BYREF
  int v29; // [rsp+104h] [rbp+73h]
  unsigned int v30; // [rsp+108h] [rbp+77h] BYREF
  unsigned int v31; // [rsp+110h] [rbp+7Fh] BYREF

  LOBYTE(v31) = a4;
  v29 = HIDWORD(a2);
  v17 = -2147483646LL;
  v15 = 0LL;
  v16 = 0LL;
  v28 = 0;
  v14.m128i_i64[0] = (__int64)L"InputCount";
  v14.m128i_i64[1] = 10LL;
  v18 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v18, &v14, &v28);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = 97LL;
LABEL_5:
    v9 = (unsigned int)Dword;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v9);
    goto LABEL_16;
  }
  v31 = 0;
  v14.m128i_i64[0] = (__int64)L"SlotCount";
  v14.m128i_i64[1] = 9LL;
  v18 = v14;
  v14 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword((HKEY)v17, &v14, &v18, &v31);
  v7 = Dword;
  if ( Dword < 0 )
  {
    v8 = 99LL;
    goto LABEL_5;
  }
  v10 = (__int128 *)(a1 + 16);
  if ( v31 != (unsigned int)((*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) / 40LL) )
  {
    v7 = -2147024883;
    v9 = 2147942413LL;
    v8 = 100LL;
    goto LABEL_6;
  }
  std::vector<std::pair<std::wstring,unsigned long>>::resize((__int64 *)&v15, v31);
  v30 = 0;
  *(_QWORD *)&v19 = a3;
  *((_QWORD *)&v19 + 1) = &v31;
  *(_QWORD *)&v20 = &v17;
  *((_QWORD *)&v20 + 1) = &v30;
  v21 = &v15;
  v22 = &std::_Func_impl_no_alloc<_lambda_972eeb2b643a85ba9038aee6dfe1f582_,bool,std::wstring_view>::`vftable';
  v23 = v19;
  v24 = v20;
  v25 = &v15;
  v26 = &v22;
  v18 = *a3;
  v11 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(&v18, (__int64)&v22, 1, 0xF003Fu);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v11);
  v12 = v28;
  if ( v30 < v28 )
  {
    v7 = -2147024883;
    v9 = 2147942413LL;
    v8 = 129LL;
    goto LABEL_6;
  }
  if ( v10 != &v15 )
  {
    std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)(a1 + 16));
    *v10 = v15;
    *(_QWORD *)(a1 + 32) = v16;
    v15 = 0LL;
    v16 = 0LL;
  }
  *(_DWORD *)a1 = v12;
  v7 = 0;
LABEL_16:
  std::vector<std::pair<std::wstring,unsigned long>>::_Tidy((__int64 *)&v15);
  return v7;
}
