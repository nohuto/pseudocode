/*
 * XREFs of ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180275630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005048C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _OWORD *, __int128 *))
{
  __int64 (__fastcall *v8)(_QWORD, _OWORD *, __int128 *); // r9
  __int128 v9; // rax
  __int64 v10; // rax
  __int128 *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  _BYTE v16[16]; // [rsp+40h] [rbp-49h] BYREF
  __int128 v17; // [rsp+50h] [rbp-39h] BYREF
  __int64 v18; // [rsp+60h] [rbp-29h]
  __int128 v19; // [rsp+68h] [rbp-21h] BYREF
  __m128i si128; // [rsp+78h] [rbp-11h]
  _OWORD v21[2]; // [rsp+88h] [rbp-1h] BYREF

  v18 = -2LL;
  v17 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v17);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v19) = 0;
  if ( a4 )
  {
    v8 = **a4;
    *(_QWORD *)&v9 = a1 + 112;
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      *(_QWORD *)&v9 = *(_QWORD *)(a1 + 112);
    *((_QWORD *)&v9 + 1) = *(_QWORD *)(a1 + 128);
    v17 = v9;
    v10 = v8(a4, v21, &v17);
    std::wstring::operator=(&v19, v10);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  else
  {
    std::wstring::operator=((char *)&v19, (unsigned __int64 *)(a1 + 112));
  }
  v11 = &v19;
  if ( si128.m128i_i64[1] >= 8uLL )
    v11 = (__int128 *)v19;
  *(_QWORD *)&v17 = L"pid";
  *((_QWORD *)&v17 + 1) = 3LL;
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( *((_WORD *)v11 + v13) );
  JsonBuilder::AddValue(a2, v21, 0, (__int64)a3, (__int64)&v17, 0xF5u, 2 * v13, (__int64)v11);
  v16[0] = *(_BYTE *)(a1 + 104);
  *(_QWORD *)&v17 = L"dt";
  *((_QWORD *)&v17 + 1) = 2LL;
  JsonBuilder::AddValue(a2, v21, 0, (__int64)a3, (__int64)&v17, 0xF6u, 1u, (__int64)v16);
  if ( *(_QWORD *)(a1 + 160) )
  {
    v14 = (_QWORD *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v14 = (_QWORD *)*v14;
    *(_QWORD *)&v17 = L"ppl";
    *((_QWORD *)&v17 + 1) = 3LL;
    do
      ++v12;
    while ( *((_WORD *)v14 + v12) );
    JsonBuilder::AddValue(a2, v21, 0, (__int64)a3, (__int64)&v17, 0xF5u, 2 * v12, (__int64)v14);
  }
  *(_QWORD *)&v17 = L"md";
  *((_QWORD *)&v17 + 1) = 2LL;
  JsonBuilder::AddValue(a2, v21, 0, (__int64)a3, (__int64)&v17, 0xF7u, 4u, a1 + 176);
  return std::wstring::_Tidy_deallocate((__int64)&v19);
}
