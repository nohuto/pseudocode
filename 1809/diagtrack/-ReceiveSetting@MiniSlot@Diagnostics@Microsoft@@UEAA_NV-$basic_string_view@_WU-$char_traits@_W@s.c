/*
 * XREFs of ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18019EC80
 * Callers:
 *     <none>
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?0U_Exact_args_t@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV21@$0A@@?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@QEAA@U_Exact_args_t@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1@Z @ 0x18019BB2C (--$-0U_Exact_args_t@std@@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@1@AEAV21@$0A@@-$tuple.c)
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x18019BF94 (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 */

char __fastcall Microsoft::Diagnostics::MiniSlot::ReceiveSetting(
        __int64 *a1,
        __int128 *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int128 v11; // [rsp+40h] [rbp-18h] BYREF
  char v12; // [rsp+68h] [rbp+10h] BYREF

  v11 = *a2;
  v10 = *(_OWORD *)&off_180271460;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v11, &v10) )
    return 0;
  v8 = a1[39];
  v12 = 0;
  if ( a1[40] == v8 )
  {
    std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
      a1 + 38,
      (_QWORD *)v8,
      &v12,
      a4,
      a5);
  }
  else
  {
    std::tuple<std::wstring,std::wstring>::tuple<std::wstring,std::wstring>(v8, v7, a4, a5);
    *(_BYTE *)(v8 + 64) = 0;
    a1[39] += 72LL;
  }
  return 1;
}
