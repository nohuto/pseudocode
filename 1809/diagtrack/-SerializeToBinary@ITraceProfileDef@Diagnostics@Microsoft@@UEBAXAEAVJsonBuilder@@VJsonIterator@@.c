/*
 * XREFs of ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180117A20
 * Callers:
 *     ?SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180117B90 (-SerializeToBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 *     ?SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801406C0 (-SerializeToBinary@MiniTraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterato.c)
 * Callees:
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800586A4 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18007008C (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070214 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180070B34 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18010A8D4 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     deflateEnd @ 0x1801DE4C8 (deflateEnd.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ITraceProfileDef::SerializeToBinary(__int64 a1, int a2, int a3)
{
  gsl::details **v6; // rax
  __int128 v7; // [rsp+48h] [rbp-C0h] BYREF
  gsl::details *v8[3]; // [rsp+58h] [rbp-B0h] BYREF
  gsl::details *v9[3]; // [rsp+70h] [rbp-98h] BYREF
  char v10; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v11[88]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v12[40]; // [rsp+F0h] [rbp-18h] BYREF

  v8[2] = (gsl::details *)-2LL;
  *(_QWORD *)&v7 = L"ph";
  *((_QWORD *)&v7 + 1) = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v8, 0, a3, (__int64)&v7, 246, 8, a1 + 24);
  DeflateStream::DeflateStream((DeflateStream *)v11);
  v7 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64 *)v8, (_QWORD *)(a1 + 32));
  DeflateStream::AddData((__int64)v11, (__int64 *)&v7);
  DeflateStream::Finish((__int64)v11, v9);
  *(_QWORD *)&v7 = L"tp";
  *((_QWORD *)&v7 + 1) = 2LL;
  v6 = gslp::container_to_bytes<std::vector<enum gsl::byte>>(v8, v9);
  JsonBuilder::AddValue(a2, (unsigned int)&v10, 0, a3, (__int64)&v7, 1, (unsigned int)*v6, (__int64)v6[1]);
  std::vector<unsigned char>::_Tidy((__int64)v9);
  deflateEnd(v11);
  std::vector<unsigned char>::_Tidy((__int64)v12);
}
