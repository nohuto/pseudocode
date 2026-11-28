/*
 * XREFs of ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VTriggerCategory@23@@Z @ 0x18006C0E0
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x1802344E0 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18004CFD8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18006B9B0 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$_ea_18006B9B0.c)
 *     ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@Z @ 0x18006BB4C (--$container_to_bytes@V-$basic_string_view@DU-$char_traits@D@utl@@@utl@@@gslp@@YA-AV-$span@$$CBW.c)
 *     ??$container_to_bytes@Vsz_string_view@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBVsz_string_view@@@Z @ 0x18006BBA0 (--$container_to_bytes@Vsz_string_view@@@gslp@@YA-AV-$span@$$CBW4byte@gsl@@$0-0@gsl@@AEBVsz_strin.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18006BFE0 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18006CD8C (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AsimovEventBuffer::AddEvent(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // rdi
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  char v11; // di
  __int64 v12; // rax
  __int64 v13; // rcx
  __int128 v16; // [rsp+20h] [rbp-68h] BYREF
  __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18[4]; // [rsp+38h] [rbp-50h] BYREF

  v17 = -2LL;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::ShouldUseStreamingCompression(
         (Microsoft::Diagnostics::AsimovEventBuffer *)a1,
         *(_QWORD *)(a2 + 8) + 2LL) )
  {
    v8 = *(_QWORD *)(a1 + 120);
    v16 = *(_OWORD *)gslp::container_to_bytes<utl::basic_string_view<char,utl::char_traits<char>>>(v18, a2);
    DeflateStream::AddData(v8, (__int64 *)&v16);
    v9 = *(_QWORD *)(a1 + 120);
    v16 = *(_OWORD *)gslp::container_to_bytes<sz_string_view>(v18);
    DeflateStream::AddData(v9, (__int64 *)&v16);
  }
  else
  {
    std::string::append((void **)(a1 + 88), *(const void **)a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
    std::string::append(
      (void **)(a1 + 88),
      Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator, 8).m128i_u64[0]);
  }
  v10 = *(_QWORD *)(a1 + 16) + 1LL;
  *(_QWORD *)(a1 + 16) = v10;
  v11 = 1;
  if ( a4 == 3 )
    ++*(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a3 + 8) )
  {
    v12 = std::wstring::wstring((__int64)v18, (const void **)a3);
    std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>((__int64 *)(a1 + 72), (__int64)&v16, v12);
    ++*(_DWORD *)(v16 + 64);
    std::wstring::_Tidy_deallocate((__int64)v18);
    v10 = *(_QWORD *)(a1 + 16);
  }
  if ( v10 >= *(unsigned int *)(a1 + 4) )
    return 0;
  v13 = *(_QWORD *)(a1 + 120);
  if ( !(v13
       ? (unsigned __int64)(*(_QWORD *)(v13 + 96) - *(_QWORD *)(v13 + 88) + 196608LL) < *(_QWORD *)(a1 + 8)
       : *(_QWORD *)(a1 + 104) < *(_QWORD *)(a1 + 8)) )
    return 0;
  return v11;
}
