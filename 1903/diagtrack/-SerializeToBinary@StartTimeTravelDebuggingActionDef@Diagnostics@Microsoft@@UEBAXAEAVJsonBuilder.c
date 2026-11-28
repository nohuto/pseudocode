/*
 * XREFs of ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180255630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18005486C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18006BAF0 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18006BD50 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18006BFE0 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18006C7FC (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180109260 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     deflateEnd @ 0x1801EA388 (deflateEnd.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        void (__fastcall ***a4)(_QWORD, __int64 *, __int128 *))
{
  void (__fastcall **v8)(_QWORD, __int64 *, __int128 *); // rax
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 *v12; // rax
  __int128 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  __int128 v17; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v18[88]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v19[40]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v20[3]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v21; // [rsp+118h] [rbp+18h]
  __int64 v22[4]; // [rsp+120h] [rbp+20h] BYREF

  v16 = -2LL;
  v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v14);
  std::wstring::wstring((__int64)v20);
  if ( a4 )
  {
    v8 = *a4;
    v9 = v20;
    if ( v21 >= 8 )
      v9 = (_QWORD *)v20[0];
    *(_QWORD *)&v14 = v9;
    *((_QWORD *)&v14 + 1) = v20[2];
    (*v8)(a4, v22, &v14);
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  v10 = v20;
  if ( v21 >= 8 )
    v10 = (_QWORD *)v20[0];
  *(_QWORD *)&v14 = L"pid";
  *((_QWORD *)&v14 + 1) = 3LL;
  v11 = -1LL;
  do
    ++v11;
  while ( *((_WORD *)v10 + v11) );
  JsonBuilder::AddValue(a2, &v15, 0, (__int64)a3, (__int64)&v14, 0xF5u, 2 * v11, (__int64)v10);
  if ( *(_DWORD *)(a1 + 136) != 120 )
  {
    *(_QWORD *)&v14 = L"ms";
    *((_QWORD *)&v14 + 1) = 2LL;
    JsonBuilder::AddValue(a2, &v15, 0, (__int64)a3, (__int64)&v14, 0xF6u, 4u, a1 + 136);
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    DeflateStream::DeflateStream((DeflateStream *)v18);
    v14 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64 *)&v15, a1 + 144);
    DeflateStream::AddData((__int64)v18, (__int64 *)&v14);
    DeflateStream::Finish((__int64)v18, v22);
    *(_QWORD *)&v14 = L"slc";
    *((_QWORD *)&v14 + 1) = 3LL;
    v12 = gslp::container_to_bytes<std::vector<enum gsl::byte>>((__int64 *)&v15, v22);
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (__int64)&v14, 1u, *v12, v12[1]);
    std::vector<unsigned char>::_Tidy((__int64)v22);
    deflateEnd((__int64)v18);
    std::vector<unsigned char>::_Tidy((__int64)v19);
  }
  return std::wstring::_Tidy_deallocate((__int64)v20);
}
