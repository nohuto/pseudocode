/*
 * XREFs of ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18006BB80
 * Callers:
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18006A184 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18006CAD8 (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 *     ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800AD034 (-ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@DU-$char_t.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x1800CFFB0 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180113620 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ?ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180258EF0 (-ParseFromBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@.c)
 *     ?ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18027E4E0 (-ParseFromBinary@CreateSifActionDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstItera.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _alloca_probe @ 0x18002E100 (_alloca_probe.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005E6BC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$insert@PEAW4byte@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1@Z @ 0x180068048 (--$insert@PEAW4byte@gsl@@X@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA-AV-$_V.c)
 *     inflate @ 0x1801E7EE8 (inflate.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall InflateStream::InflateData(__int64 a1, _QWORD *a2, __int64 *a3)
{
  __int64 v5; // rsi
  int v6; // r14d
  __int128 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h]
  _QWORD v10[3]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v11[4096]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1088h] [rbp+F88h]

  v10[1] = -2LL;
  v10[0] = a2;
  if ( *(_BYTE *)(a1 + 88) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  else
  {
    v5 = *a3;
    *(_QWORD *)a1 = a3[1];
    *(_DWORD *)(a1 + 8) = v5;
    v8 = 0LL;
    v9 = 0LL;
    v6 = 0;
    do
    {
      if ( !*(_DWORD *)(a1 + 8) && v5 )
        break;
      *(_QWORD *)(a1 + 16) = v11;
      *(_DWORD *)(a1 + 24) = 4096;
      v6 = inflate(a1, v5 == 0 ? 4 : 0);
      std::vector<enum gsl::byte>::insert<enum gsl::byte *,void>(
        (void **)&v8,
        v10,
        *((char **)&v8 + 1),
        v11,
        (__int64)&v11[4096 - *(_DWORD *)(a1 + 24)]);
    }
    while ( !v6 );
    if ( v6 == 1 )
    {
      *(_BYTE *)(a1 + 88) = 1;
    }
    else if ( v6 != (v5 == 0) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        96LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\InflateStream.h",
        (const char *)0x80004005LL);
      __debugbreak();
    }
    *(_OWORD *)a2 = v8;
    a2[2] = v9;
    v8 = 0LL;
    v9 = 0LL;
    std::vector<unsigned char>::_Tidy((__int64)&v8);
  }
  return a2;
}
