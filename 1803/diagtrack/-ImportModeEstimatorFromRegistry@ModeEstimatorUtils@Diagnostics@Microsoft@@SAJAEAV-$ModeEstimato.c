/*
 * XREFs of ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@PEAUHKEY__@@PEBG_N@Z @ 0x18019AF48
 * Callers:
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$bitset@$06@4@_N@Z @ 0x1801992B0 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x180091574 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 *     std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x180198DDC (std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry(__int64 a1)
{
  int Dword; // eax
  unsigned int v3; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  __int128 *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  unsigned int v11; // [rsp+28h] [rbp-89h] BYREF
  unsigned int v12; // [rsp+2Ch] [rbp-85h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-81h] BYREF
  void *Src; // [rsp+38h] [rbp-79h] BYREF
  __int128 v15; // [rsp+48h] [rbp-69h] BYREF
  __int64 v16; // [rsp+58h] [rbp-59h]
  HKEY v17; // [rsp+60h] [rbp-51h] BYREF
  __int128 v18; // [rsp+68h] [rbp-49h]
  __int128 v19; // [rsp+78h] [rbp-39h]
  __int128 *v20; // [rsp+88h] [rbp-29h]
  __int64 v21; // [rsp+90h] [rbp-21h]
  __int64 (__fastcall **v22)(); // [rsp+A0h] [rbp-11h] BYREF
  __int128 v23; // [rsp+A8h] [rbp-9h]
  __int128 v24; // [rsp+B8h] [rbp+7h]
  __int128 *v25; // [rsp+C8h] [rbp+17h]
  __int64 (__fastcall ***v26)(); // [rsp+D8h] [rbp+27h]
  _QWORD v27[4]; // [rsp+E0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v21 = -2LL;
  Src = (void *)L"%DiagtrackRegistryRoot%\\HeartBeats\\EndpointErrors";
  v17 = HKEY_LOCAL_MACHINE;
  v15 = 0LL;
  v16 = 0LL;
  v12 = 0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"%DiagtrackRegistryRoot%\\HeartBeats\\EndpointErrors",
            (const WCHAR *)L"InputCount",
            &v12);
  v3 = Dword;
  if ( Dword < 0 )
  {
    v4 = (unsigned int)Dword;
    v5 = 97LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)v4);
    goto LABEL_16;
  }
  v11 = 0;
  v6 = Microsoft::Diagnostics::Utils::Registry::GetDword(v17, (const WCHAR *)Src, (const WCHAR *)L"SlotCount", &v11);
  v3 = v6;
  if ( v6 < 0 )
  {
    v4 = (unsigned int)v6;
    v5 = 99LL;
    goto LABEL_12;
  }
  v7 = (__int128 *)(a1 + 16);
  if ( v11 != (unsigned int)((*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) / 40LL) )
  {
    v5 = 100LL;
LABEL_11:
    v3 = -2147024883;
    v4 = 2147942413LL;
    goto LABEL_12;
  }
  std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___(
    (__int64 *)&v15,
    v11);
  v13 = 0;
  std::wstring::wstring((char *)v27, Src);
  *(_QWORD *)&v18 = &Src;
  *((_QWORD *)&v18 + 1) = &v11;
  *(_QWORD *)&v19 = &v17;
  *((_QWORD *)&v19 + 1) = &v13;
  v20 = &v15;
  v22 = off_1801FD9D8;
  v23 = v18;
  v24 = v19;
  v25 = &v15;
  v26 = &v22;
  v8 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(v27, (HKEY)&v22, 1, 0xF003Fu);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      125LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((__int64)v27);
  v9 = v12;
  if ( v13 < v12 )
  {
    v5 = 127LL;
    goto LABEL_11;
  }
  if ( v7 != &v15 )
  {
    std::vector<ValueTypePair>::_Tidy(a1 + 16);
    *v7 = v15;
    *(_QWORD *)(a1 + 32) = v16;
    v15 = 0LL;
    v16 = 0LL;
  }
  *(_DWORD *)a1 = v9;
  v3 = 0;
LABEL_16:
  std::vector<ValueTypePair>::_Tidy((__int64)&v15);
  return v3;
}
