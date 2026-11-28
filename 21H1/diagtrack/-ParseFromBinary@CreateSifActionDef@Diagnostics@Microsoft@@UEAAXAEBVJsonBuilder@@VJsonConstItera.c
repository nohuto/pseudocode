/*
 * XREFs of ?ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800D9110
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078ED0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A5FC0 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D6728 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800D8648 (--$_Insert_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800D9264 (--0InflateStream@@QEAA@XZ.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D9300 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     inflateEnd @ 0x1800D93E0 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800D9448 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800D94D4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  int v4; // edi
  char *v6; // rdi
  char *v7; // rbx
  void *Src[2]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v10; // [rsp+40h] [rbp-79h]
  __m128i v11; // [rsp+50h] [rbp-69h] BYREF
  __int64 v12; // [rsp+60h] [rbp-59h]
  _BYTE v13[96]; // [rsp+70h] [rbp-49h] BYREF
  __m128i v14[2]; // [rsp+D0h] [rbp+17h] BYREF

  v4 = (int)a2;
  v14[0] = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, v14);
  v14[0] = 0LL;
  *(_OWORD *)Src = *(_OWORD *)&off_1802CE6C0;
  v11 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
    v4,
    (unsigned int)&v11,
    (unsigned int)Src,
    0,
    (__int64)v14);
  InflateStream::InflateStream((InflateStream *)v13);
  v11 = v14[0];
  InflateStream::InflateData((__int64)v13, Src, v11.m128i_i64);
  InflateStream::Finish(v13, &v11);
  v6 = (char *)v11.m128i_i64[0];
  std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte *>(
    (const void **)Src,
    (_BYTE *)Src[1],
    (const void *)v11.m128i_i64[0],
    v11.m128i_i64[1]);
  v7 = (char *)Src[0];
  std::string::string(v14, Src[0], (unsigned int)(LODWORD(Src[1]) - LODWORD(Src[0])));
  std::string::operator=((_OWORD *)(a1 + 104), (__int64)v14);
  std::string::_Tidy_deallocate((char **)v14);
  if ( v6 )
    std::_Deallocate<16,0>(v6, (const struct std::nothrow_t *)(v12 - (_QWORD)v6));
  if ( v7 )
    std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)(v10 - (_QWORD)v7));
  return inflateEnd(v13);
}
