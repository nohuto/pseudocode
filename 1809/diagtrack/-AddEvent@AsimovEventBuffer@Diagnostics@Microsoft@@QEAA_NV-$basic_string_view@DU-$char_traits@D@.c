/*
 * XREFs of ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VTriggerCategory@23@@Z @ 0x180070314
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18005BE50 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800504C4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Try_emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KU?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800585A8 (--$_Try_emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@-$map@V-$ba.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800586A4 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??$container_to_bytes@V?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@@Z @ 0x18006FDE8 (--$container_to_bytes@V-$basic_string_view@DU-$char_traits@D@utl@@@utl@@@gslp@@YA-AV-$span@$$CBW.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070214 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800710BC (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::AsimovEventBuffer::AddEvent(__int64 a1, __int64 a2, __m128i *a3, char a4)
{
  __int64 *v8; // rdx
  unsigned __int64 v9; // rcx
  char v10; // di
  __m128i v11; // xmm1
  __int64 v12; // rcx
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+30h] [rbp-30h]
  gsl::details *v17[2]; // [rsp+38h] [rbp-28h] BYREF
  __m128i si128; // [rsp+48h] [rbp-18h]

  v16 = -2LL;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::ShouldUseStreamingCompression(
         (Microsoft::Diagnostics::AsimovEventBuffer *)a1,
         *(_QWORD *)(a2 + 8) + qword_180345B80) )
  {
    v15 = *(_OWORD *)gslp::container_to_bytes<utl::basic_string_view<char,utl::char_traits<char>>>(
                       v17,
                       (gsl::details **)a2);
    DeflateStream::AddData(*(_QWORD *)(a1 + 120), (__int64 *)&v15);
    v15 = *(_OWORD *)gslp::container_to_bytes<std::string>(
                       (__int64 *)v17,
                       &Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator);
    DeflateStream::AddData(*(_QWORD *)(a1 + 120), (__int64 *)&v15);
  }
  else
  {
    std::string::append((void **)(a1 + 88), *(const void **)a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
    v8 = &Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator;
    if ( (unsigned __int64)qword_180345B88 >= 0x10 )
      v8 = (__int64 *)Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator;
    std::string::append((void **)(a1 + 88), v8, qword_180345B80);
  }
  v9 = *(_QWORD *)(a1 + 16) + 1LL;
  *(_QWORD *)(a1 + 16) = v9;
  v10 = 1;
  if ( a4 == 3 )
    ++*(_QWORD *)(a1 + 24);
  if ( a3->m128i_i64[1] )
  {
    v11 = *a3;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17[0]) = 0;
    std::wstring::assign((char *)v17, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
    std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>((__int64 *)(a1 + 72), (__int64)&v15, (__int64)v17);
    ++*(_DWORD *)(v15 + 64);
    std::wstring::_Tidy_deallocate((__int64)v17);
    v9 = *(_QWORD *)(a1 + 16);
  }
  if ( v9 >= *(unsigned int *)(a1 + 4) )
    return 0;
  v12 = *(_QWORD *)(a1 + 120);
  if ( !(v12
       ? (unsigned __int64)(*(_QWORD *)(v12 + 96) - *(_QWORD *)(v12 + 88) + 196608LL) < *(_QWORD *)(a1 + 8)
       : *(_QWORD *)(a1 + 104) < *(_QWORD *)(a1 + 8)) )
    return 0;
  return v10;
}
