/*
 * XREFs of ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180234FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005048C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800586A4 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18007008C (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180070214 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180070B34 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18010A8D4 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18013F4A0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     deflateEnd @ 0x1801DE4C8 (deflateEnd.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        void (__fastcall ***a4)(_QWORD, gsl::details **, __int128 *))
{
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  gsl::details **v11; // rax
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h]
  __int128 v16; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[88]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[40]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v19[3]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v20; // [rsp+118h] [rbp+18h]
  gsl::details *v21[4]; // [rsp+120h] [rbp+20h] BYREF

  v15 = -2LL;
  v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v13);
  std::wstring::wstring((__int64)v19);
  if ( a4 )
  {
    v8 = v19;
    if ( v20 >= 8 )
      v8 = (_QWORD *)v19[0];
    *(_QWORD *)&v13 = v8;
    *((_QWORD *)&v13 + 1) = v19[2];
    (**a4)(a4, v21, &v13);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  v9 = v19;
  if ( v20 >= 8 )
    v9 = (_QWORD *)v19[0];
  *(_QWORD *)&v13 = L"pid";
  *((_QWORD *)&v13 + 1) = 3LL;
  v10 = -1LL;
  do
    ++v10;
  while ( *((_WORD *)v9 + v10) );
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (__int64)&v13, 245, 2 * v10, (__int64)v9);
  if ( *(_DWORD *)(a1 + 136) != 120 )
  {
    *(_QWORD *)&v13 = L"ms";
    *((_QWORD *)&v13 + 1) = 2LL;
    JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (__int64)&v13, 246, 4, a1 + 136);
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    DeflateStream::DeflateStream((DeflateStream *)v17);
    v13 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64 *)&v14, (_QWORD *)(a1 + 144));
    DeflateStream::AddData((__int64)v17, (__int64 *)&v13);
    DeflateStream::Finish((__int64)v17, v21);
    *(_QWORD *)&v13 = L"slc";
    *((_QWORD *)&v13 + 1) = 3LL;
    v11 = gslp::container_to_bytes<std::vector<enum gsl::byte>>((gsl::details **)&v14, v21);
    JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (__int64)&v13, 1, (int)*v11, (__int64)v11[1]);
    std::vector<unsigned char>::_Tidy((__int64)v21);
    deflateEnd((__int64)v17);
    std::vector<unsigned char>::_Tidy((__int64)v18);
  }
  return std::wstring::_Tidy_deallocate((__int64)v19);
}
