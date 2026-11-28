/*
 * XREFs of ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025DF30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164B70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _OWORD *, __int128 *))
{
  __int64 (__fastcall *v8)(_QWORD, _OWORD *, __int128 *); // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(_QWORD, _OWORD *, __int128 *); // r9
  __int128 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rbx
  __int128 *v16; // rcx
  __int64 v17; // rax
  __int128 *v18; // rdx
  __int128 v20; // [rsp+40h] [rbp-69h] BYREF
  int v21; // [rsp+50h] [rbp-59h] BYREF
  __int64 v22; // [rsp+58h] [rbp-51h]
  __int128 v23; // [rsp+60h] [rbp-49h] BYREF
  __m128i v24; // [rsp+70h] [rbp-39h]
  __int128 v25; // [rsp+80h] [rbp-29h] BYREF
  __m128i si128; // [rsp+90h] [rbp-19h]
  _OWORD v27[2]; // [rsp+A0h] [rbp-9h] BYREF

  v22 = -2LL;
  v20 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v20);
  if ( *(_BYTE *)(a1 + 172) )
  {
    v21 = *(_DWORD *)(a1 + 168);
    *(_QWORD *)&v20 = L"hst";
    *((_QWORD *)&v20 + 1) = 3LL;
    JsonBuilder::AddValue(a2, v27, 0, (__int64)a3, (__int64)&v20, 0xF6u, 4u, (__int64)&v21);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v25) = 0;
  v24 = si128;
  LOWORD(v23) = 0;
  if ( a4 )
  {
    v8 = **a4;
    v9 = a1 + 104;
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v9 = *(_QWORD *)(a1 + 104);
    v10 = *(_QWORD *)(a1 + 120);
    *(_QWORD *)&v20 = v9;
    *((_QWORD *)&v20 + 1) = v10;
    v11 = v8(a4, v27, &v20);
    std::wstring::operator=(&v25, v11);
    std::wstring::_Tidy_deallocate((__int64)v27);
    v12 = **a4;
    *(_QWORD *)&v13 = a1 + 136;
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      *(_QWORD *)&v13 = *(_QWORD *)(a1 + 136);
    *((_QWORD *)&v13 + 1) = *(_QWORD *)(a1 + 152);
    v20 = v13;
    v14 = v12(a4, v27, &v20);
    std::wstring::operator=(&v23, v14);
    std::wstring::_Tidy_deallocate((__int64)v27);
  }
  else
  {
    std::wstring::operator=((char *)&v25, (unsigned __int64 *)(a1 + 104));
    std::wstring::operator=((char *)&v23, (unsigned __int64 *)(a1 + 136));
  }
  v15 = -1LL;
  if ( *(_QWORD *)(a1 + 120) )
  {
    v16 = &v25;
    if ( si128.m128i_i64[1] >= 8uLL )
      v16 = (__int128 *)v25;
    *(_QWORD *)&v20 = L"pn";
    *((_QWORD *)&v20 + 1) = 2LL;
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)v16 + v17) );
    JsonBuilder::AddValue(a2, v27, 0, (__int64)a3, (__int64)&v20, 0xF5u, 2 * v17, (__int64)v16);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v18 = &v23;
    if ( v24.m128i_i64[1] >= 8uLL )
      v18 = (__int128 *)v23;
    *(_QWORD *)&v20 = L"pid";
    *((_QWORD *)&v20 + 1) = 3LL;
    do
      ++v15;
    while ( *((_WORD *)v18 + v15) );
    JsonBuilder::AddValue(a2, v27, 0, (__int64)a3, (__int64)&v20, 0xF5u, 2 * v15, (__int64)v18);
  }
  std::wstring::_Tidy_deallocate((__int64)&v23);
  return std::wstring::_Tidy_deallocate((__int64)&v25);
}
