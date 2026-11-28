/*
 * XREFs of ?ParseFromBinary@NotifyActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18029CB30
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800599D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180098870 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180098A90 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C4478 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800C6FB4 (--0InflateStream@@QEAA@XZ.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C7050 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     inflateEnd @ 0x1800C7130 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800C7198 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800C7224 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18014C068 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA?AV1234@E@Z @ 0x18029D52C (-_from_integral@NotifyActionSubscriber@EnumDetails@Diagnostics@Microsoft@@SA-AV1234@E@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::NotifyActionDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rdx
  _BYTE v8[16]; // [rsp+30h] [rbp-D0h] BYREF
  void *Src[2]; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v10[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v11[12]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v12[2]; // [rsp+E0h] [rbp-20h] BYREF

  v12[0] = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, v12);
  v8[0] = 0;
  v12[0] = *(__m128i *)&off_1802E0090;
  *(__m128i *)Src = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
         a2,
         (__int64)Src,
         (__int128 *)v12[0].m128i_i8,
         0,
         v8) )
  {
    LOBYTE(v6) = v8[0];
    *(_BYTE *)(a1 + 104) = *(_BYTE *)Microsoft::Diagnostics::EnumDetails::NotifyActionSubscriber::_from_integral(v8, v6);
  }
  v12[0] = 0LL;
  *(_OWORD *)Src = *(_OWORD *)&off_1802E0080;
  v10[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
    (__int64)a2,
    (__int64)v10,
    (__m128i *)Src,
    0,
    v12);
  InflateStream::InflateStream((InflateStream *)v11);
  v10[0] = v12[0];
  InflateStream::InflateData((__int64)v11, Src, (__int64 *)v10);
  InflateStream::Finish((__int64)v11, v10);
  std::vector<enum gsl::byte>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum gsl::byte>>>,void>(
    (const void **)Src,
    v12,
    (_BYTE *)Src[1],
    *(const void **)&v10[0],
    *((__int64 *)&v10[0] + 1));
  std::string::string(v12, Src[0], (unsigned int)(LODWORD(Src[1]) - LODWORD(Src[0])));
  std::string::operator=((_OWORD *)(a1 + 112), (__int64)v12);
  std::string::_Tidy_deallocate((char **)v12);
  std::vector<unsigned char>::_Tidy((__int64 *)v10);
  std::vector<unsigned char>::_Tidy((__int64 *)Src);
  return inflateEnd(v11);
}
