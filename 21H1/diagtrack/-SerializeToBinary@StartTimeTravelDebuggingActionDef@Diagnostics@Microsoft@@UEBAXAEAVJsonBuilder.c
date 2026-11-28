/*
 * XREFs of ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180277090
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180043090 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180089E58 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180089F50 (-AddData@DeflateStream@@QEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$container_to_bytes@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800E70B8 (--$container_to_bytes@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@gslp@@YA-AV.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1800E8BE8 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800E9104 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801503B0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x1801506E4 (--1DeflateStream@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801E52C8 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        void (__fastcall ***a4)(_QWORD, __int64 *, __int64 *))
{
  void (__fastcall **v8)(_QWORD, __int64 *, __int64 *); // rax
  void **v9; // rdx
  char *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 *v13; // rax
  __int64 v15[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[128]; // [rsp+70h] [rbp-90h] BYREF
  void *v19[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v20; // [rsp+108h] [rbp+8h]
  __int64 v21[4]; // [rsp+110h] [rbp+10h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v15);
  std::wstring::wstring((__int64)v19, a1 + 104);
  if ( a4 )
  {
    v8 = *a4;
    v9 = v19;
    if ( v20 >= 8 )
      v9 = (void **)v19[0];
    v15[0] = (__int64)v9;
    v15[1] = (__int64)v19[2];
    (*v8)(a4, v21, v15);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  v10 = (char *)v19;
  if ( v20 >= 8 )
    v10 = (char *)v19[0];
  v15[0] = (__int64)L"pid";
  v15[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)a2, 0, (__int64)a3, (char **)v15, v10);
  if ( *(_DWORD *)(a1 + 136) != 120 )
  {
    v15[0] = (__int64)L"ms";
    v15[1] = 2LL;
    JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (char **)v15, 0xF6u, 4u, (char *)(a1 + 136));
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    DeflateStream::DeflateStream((DeflateStream *)v18);
    *(_OWORD *)v15 = *(_OWORD *)gslp::container_to_bytes<std::string>((__int64 *)&v16, a1 + 144, v11);
    DeflateStream::AddData((DeflateStream *)v18);
    DeflateStream::Finish((__int64)v18, v21);
    v13 = gslp::container_to_bytes<std::vector<enum gsl::byte>>((__int64 *)&v16, v21, v12);
    v15[0] = (__int64)L"slc";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 1u, *v13, (char *)v13[1]);
    std::vector<unsigned char>::_Tidy((__int64)v21);
    DeflateStream::~DeflateStream((DeflateStream *)v18);
  }
  return std::wstring::_Tidy_deallocate((__int64)v19);
}
