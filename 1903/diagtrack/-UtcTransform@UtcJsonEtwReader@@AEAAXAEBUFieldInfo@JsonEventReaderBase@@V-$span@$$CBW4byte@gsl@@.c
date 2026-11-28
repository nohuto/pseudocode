/*
 * XREFs of ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C81D4
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801C4D80 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x1800FE674 (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801C1AD8 (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801C1B08 (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C3B40 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@V-$span@$$CBW4byte@gsl@@$.c)
 */

void __fastcall UtcJsonEtwReader::UtcTransform(__int64 a1, __int64 a2, _OWORD *a3)
{
  int v6; // r8d
  __int64 v7; // rdi
  _OWORD *v8; // rbx
  __int64 SidByProcess; // rax
  _OWORD *v10; // rax
  void *v11; // rbx
  __int128 *v12; // r8
  void *v13; // rcx
  __int128 v14; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v15[2]; // [rsp+30h] [rbp-30h] BYREF

  utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
    (__int64 *)(a2 + 16),
    v15,
    0xFuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)&v14 = L"AppSessionGuidToUserSid";
  *((_QWORD *)&v14 + 1) = 23LL;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)v15, (__int64)&v14) )
  {
    v6 = *(unsigned __int16 *)(a2 + 44);
    v15[0] = *a3;
    v7 = *((_QWORD *)xmmword_1803812A0 + 8);
    UtcJsonEtwReader::LookupProcessKey(a1, (__int64)&v14, v6, (__int64)v15);
    v8 = *(_OWORD **)(a1 + 336);
    SidByProcess = Microsoft::Diagnostics::AppIdMetadata::QuerySidByProcess(v7, (__int64)v15, (__int64)&v14);
    std::wstring::operator=(v8, SidByProcess);
    std::wstring::_Tidy_deallocate((__int64)v15);
    v10 = operator new(0x10uLL);
    v11 = v10;
    *v10 = v14;
    v12 = *(__int128 **)(a1 + 344);
    if ( v12 != &v14 )
    {
      v13 = *(void **)v12;
      v11 = 0LL;
      *(_QWORD *)v12 = v10;
      if ( !v13 )
        return;
      operator delete(v13);
      v10 = 0LL;
    }
    if ( v10 )
      operator delete(v11);
  }
}
