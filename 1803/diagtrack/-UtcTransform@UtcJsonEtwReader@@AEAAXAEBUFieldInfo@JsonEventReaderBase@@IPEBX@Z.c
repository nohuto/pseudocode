/*
 * XREFs of ?UtcTransform@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016D7D0
 * Callers:
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x18016A700 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?substr@?$basic_string_view@GU?$char_traits@G@utl@@@utl@@QEBA?AV12@_K0@Z @ 0x1800B63E0 (-substr@-$basic_string_view@GU-$char_traits@G@utl@@@utl@@QEBA-AV12@_K0@Z.c)
 *     ?QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUProcessKey@@@Z @ 0x1800D5BF8 (-QuerySidByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ??$?8GU?$char_traits@G@utl@@@utl@@YA_NV?$basic_string_view@GU?$char_traits@G@utl@@@0@0@Z @ 0x18016683C (--$-8GU-$char_traits@G@utl@@@utl@@YA_NV-$basic_string_view@GU-$char_traits@G@utl@@@0@0@Z.c)
 *     ?LookupProcessKey@UtcJsonEtwReader@@AEAA?AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z @ 0x1801692F0 (-LookupProcessKey@UtcJsonEtwReader@@AEAA-AUProcessKey@@W4_TDH_IN_TYPE@@IPEBX@Z.c)
 */

void __fastcall UtcJsonEtwReader::UtcTransform(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        __m128i *a4)
{
  __int64 v8; // rbx
  __int64 SidByProcess; // rax
  _OWORD *v10; // rax
  void *v11; // rbx
  __int128 *v12; // r8
  void *v13; // rcx
  __int128 v14; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v15[4]; // [rsp+40h] [rbp-30h] BYREF

  utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>::substr(
    (__int64 *)a2 + 2,
    v15,
    0xFuLL,
    0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)&v14 = L"AppSessionGuidToUserSid";
  *((_QWORD *)&v14 + 1) = 23LL;
  if ( utl::operator==<unsigned short,utl::char_traits<unsigned short>>((__int64)v15, (__int64)&v14) )
  {
    v8 = *((_QWORD *)*(&xmmword_1802D6848 + 1) + 8);
    UtcJsonEtwReader::LookupProcessKey(
      (__int64)this,
      (__int64)&v14,
      *((unsigned __int16 *)a2 + 22),
      (const char *)a3,
      a4);
    SidByProcess = Microsoft::Diagnostics::AppIdMetadata::QuerySidByProcess(v8, (__int64)v15, (__int64)&v14);
    std::wstring::operator=(*((_OWORD **)this + 47), SidByProcess);
    std::wstring::_Tidy_deallocate((__int64)v15);
    v10 = operator new(0x10uLL);
    v11 = v10;
    *v10 = v14;
    v12 = (__int128 *)*((_QWORD *)this + 48);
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
