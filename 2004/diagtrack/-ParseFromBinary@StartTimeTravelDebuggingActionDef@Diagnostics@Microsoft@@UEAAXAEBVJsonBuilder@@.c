/*
 * XREFs of ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180278490
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800599D0 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18006D128 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800973A0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180098870 (-ParseFromBinary@IActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x180098D8C (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C4478 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800C6FB4 (--0InflateStream@@QEAA@XZ.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800C7050 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     inflateEnd @ 0x1800C7130 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800C7198 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800C7224 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18014C068 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ParseFromBinary(
        __int64 a1,
        __int64 *a2,
        __m128i *a3)
{
  char result; // al
  void *Src[2]; // [rsp+30h] [rbp-89h] BYREF
  _OWORD v8[2]; // [rsp+50h] [rbp-69h] BYREF
  _QWORD v9[12]; // [rsp+70h] [rbp-49h] BYREF
  __m128i v10[2]; // [rsp+D0h] [rbp+17h] BYREF

  v10[0] = *a3;
  Microsoft::Diagnostics::IActionDef::ParseFromBinary(a1, a2, v10);
  v10[0] = *(__m128i *)&off_1802DF820;
  *(__m128i *)Src = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)Src, v10, 1, a1 + 104);
  *(_OWORD *)Src = *(_OWORD *)&off_1802DF810;
  v10[0] = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
    a2,
    (__int64)v10,
    (__int128 *)Src,
    1,
    (_DWORD *)(a1 + 136));
  v10[0] = 0LL;
  *(_OWORD *)Src = *(_OWORD *)&off_1802DF7E0;
  v8[0] = *a3;
  result = Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
             (__int64)a2,
             (__int64)v8,
             (__m128i *)Src,
             1,
             v10);
  if ( result )
  {
    InflateStream::InflateStream((InflateStream *)v9);
    v8[0] = v10[0];
    InflateStream::InflateData((__int64)v9, Src, (__int64 *)v8);
    InflateStream::Finish((__int64)v9, v8);
    std::vector<enum gsl::byte>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum gsl::byte>>>,void>(
      (const void **)Src,
      v10,
      (_BYTE *)Src[1],
      *(const void **)&v8[0],
      *((__int64 *)&v8[0] + 1));
    std::string::string(v10, Src[0], (unsigned int)(LODWORD(Src[1]) - LODWORD(Src[0])));
    std::string::operator=((_OWORD *)(a1 + 144), (__int64)v10);
    std::string::_Tidy_deallocate((char **)v10);
    std::vector<unsigned char>::_Tidy((__int64 *)v8);
    std::vector<unsigned char>::_Tidy((__int64 *)Src);
    return inflateEnd(v9);
  }
  return result;
}
