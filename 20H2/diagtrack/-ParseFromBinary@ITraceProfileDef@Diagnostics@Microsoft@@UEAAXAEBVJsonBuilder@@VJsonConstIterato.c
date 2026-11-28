/*
 * XREFs of ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800C4030
 * Callers:
 *     ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801E7BB0 (-ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 *     ?ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801F3740 (-ParseFromBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18001B120 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003B9D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009B790 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800C3F30 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C5DE8 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800C7D08 (--$_Insert_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800C8924 (--0InflateStream@@QEAA@XZ.c)
 *     inflateEnd @ 0x1800C8AA0 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800C8B08 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800C9760 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // r8
  char v7; // al
  __m128i v8; // xmm6
  __int64 v9; // r9
  unsigned int v10; // edx
  __m128i v12; // [rsp+38h] [rbp-D0h] BYREF
  void *Src; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B8h]
  __int64 v15; // [rsp+58h] [rbp-B0h]
  __m128i v16; // [rsp+60h] [rbp-A8h] BYREF
  char *v17[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v18[96]; // [rsp+88h] [rbp-80h] BYREF
  char *v19[4]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v12.m128i_i64[0] = (__int64)L"tp";
  v12.m128i_i64[1] = 2LL;
  JsonBuilder::find<>(a2, (__int64)&v16, a3, &v12);
  if ( !v16.m128i_i32[2] )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      77LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v6 = *(_QWORD *)v16.m128i_i64[0] + 4LL * v16.m128i_u32[2];
  v7 = 1;
  if ( *(_BYTE *)(v6 + 7) == 1 )
  {
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      v12.m128i_i64,
      v6 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v6 + 4) & 0xFFFFFF) + 15) >> 2),
      *(unsigned int *)(v6 + 8));
    v8 = v12;
    v7 = 0;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      79LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  InflateStream::InflateStream((InflateStream *)v18);
  v12 = v8;
  InflateStream::InflateData(v18, &Src, &v12);
  InflateStream::Finish(v18, v17);
  std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte *>(&Src, v14, v17[0], v17[1]);
  std::string::string(v19, Src, (unsigned int)(v14 - (_DWORD)Src), v9);
  std::string::operator=((_OWORD *)(a1 + 32), (__int64)v19);
  v12.m128i_i64[0] = (__int64)L"ph";
  v12.m128i_i64[1] = 2LL;
  v16 = *(__m128i *)JsonBuilder::find<>(a2, (__int64)&v16, a3, &v12);
  v10 = _mm_cvtsi128_si32(_mm_srli_si128(v16, 8));
  if ( !v10 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      90LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(
                           *(_QWORD *)v16.m128i_i64[0] + 4LL * v10,
                           a1 + 24) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      91LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
  std::string::_Tidy_deallocate(v19);
  if ( v17[0] )
    std::_Deallocate<16,0>(v17[0], (const struct std::nothrow_t *)(v17[2] - v17[0]));
  if ( Src )
    std::_Deallocate<16,0>((char *)Src, (const struct std::nothrow_t *)(v15 - (_QWORD)Src));
  return inflateEnd(v18);
}
