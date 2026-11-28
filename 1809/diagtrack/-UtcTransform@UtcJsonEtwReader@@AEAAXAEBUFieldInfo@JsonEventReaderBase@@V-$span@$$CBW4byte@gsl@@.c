/*
 * XREFs of ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801C1214
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x1801BDF50 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUProcessKey@@@Z @ 0x1800FCC80 (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1801B992C (-substr@-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ??$?8_WU?$char_traits@_W@utl@@@utl@@YA_NV?$basic_string_view@_WU?$char_traits@_W@utl@@@0@0@Z @ 0x1801B995C (--$-8_WU-$char_traits@_W@utl@@@utl@@YA_NV-$basic_string_view@_WU-$char_traits@_W@utl@@@0@0@Z.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801BCBBC (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@V-$span@$$CBW4byte@gsl@@$.c)
 */

void __fastcall UtcJsonEtwReader::UtcTransform(__int64 a1, __int64 a2, _OWORD *a3)
{
  int v6; // r8d
  __int64 v7; // rbx
  __int64 SidByProcess; // rax
  _OWORD *v9; // rax
  void *v10; // rbx
  __int128 *v11; // r8
  void *v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-40h] BYREF
  _OWORD v14[2]; // [rsp+30h] [rbp-30h] BYREF

  utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>::substr(
    (__int64 *)(a2 + 16),
    v14,
    0xFuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)&v13 = L"AppSessionGuidToUserSid";
  *((_QWORD *)&v13 + 1) = 23LL;
  if ( utl::operator==<wchar_t,utl::char_traits<wchar_t>>((__int64)v14, (__int64)&v13) )
  {
    v6 = *(unsigned __int16 *)(a2 + 44);
    v14[0] = *a3;
    v7 = *((_QWORD *)xmmword_180344FB0 + 8);
    UtcJsonEtwReader::LookupProcessKey(a1, (__int64)&v13, v6, (__int64)v14);
    SidByProcess = Microsoft::Diagnostics::AppIdMetadata::QuerySidByProcess(v7, (__int64)v14, (__int64)&v13);
    std::wstring::operator=(*(_OWORD **)(a1 + 392), SidByProcess);
    std::wstring::_Tidy_deallocate((__int64)v14);
    v9 = operator new(0x10uLL);
    v10 = v9;
    *v9 = v13;
    v11 = *(__int128 **)(a1 + 400);
    if ( v11 != &v13 )
    {
      v12 = *(void **)v11;
      v10 = 0LL;
      *(_QWORD *)v11 = v9;
      if ( !v12 )
        return;
      operator delete(v12, (const struct std::nothrow_t *)0x10);
      v9 = 0LL;
    }
    if ( v9 )
      operator delete(v10, (const struct std::nothrow_t *)0x10);
  }
}
