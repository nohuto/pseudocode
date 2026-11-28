/*
 * XREFs of ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070214
 * Callers:
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VTriggerCategory@23@@Z @ 0x180070314 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@DU-$char_traits@D@.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180070570 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180070B34 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800710BC (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180117A20 (-SerializeToBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@.c)
 *     ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180234FF0 (-SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder.c)
 *     ?SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18024FDF0 (-SerializeToBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18002C360 (_alloca_probe.c)
 *     ??$insert@PEAW4byte@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1@Z @ 0x18006FE3C (--$insert@PEAW4byte@gsl@@X@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA-AV-$_V.c)
 *     deflate @ 0x1801DDBB8 (deflate.c)
 */

_QWORD *__fastcall DeflateStream::AddData(__int64 a1, __int64 *a2)
{
  int v2; // ebx
  __int64 v3; // rsi
  int v5; // ebp
  _QWORD *result; // rax
  bool v7; // zf
  __int64 v8; // [rsp+30h] [rbp-1028h] BYREF
  _BYTE v9[4096]; // [rsp+40h] [rbp-1018h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1058h] [rbp+0h]

  v2 = 0;
  v3 = *a2;
  *(_QWORD *)a1 = a2[1];
  v5 = 0;
  result = (_QWORD *)*(unsigned int *)a2;
  *(_DWORD *)(a1 + 8) = (_DWORD)result;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a1 + 8) )
    {
      v7 = v3 == 0;
      if ( v3 )
        break;
    }
    *(_DWORD *)(a1 + 24) = 4096;
    *(_QWORD *)(a1 + 16) = v9;
    v5 = deflate(a1, v3 == 0 ? 4 : 0);
    result = std::vector<enum gsl::byte>::insert<enum gsl::byte *,void>(
               (const void **)(a1 + 88),
               &v8,
               *(_BYTE **)(a1 + 96),
               v9,
               (__int64)&v9[4096 - *(_DWORD *)(a1 + 24)]);
    if ( v5 )
    {
      v7 = v3 == 0;
      break;
    }
  }
  LOBYTE(v2) = v7;
  if ( v5 != v2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      62LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
      (const char *)0x80004005LL);
    __debugbreak();
  }
  return result;
}
