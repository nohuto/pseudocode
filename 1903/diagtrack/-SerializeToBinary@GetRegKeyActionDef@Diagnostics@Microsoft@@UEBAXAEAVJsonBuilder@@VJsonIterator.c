/*
 * XREFs of ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180278BA0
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::SerializeToBinary(
        unsigned __int64 *a1,
        __int64 *a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _OWORD *, __int128 *))
{
  __int64 (__fastcall *v8)(_QWORD, _OWORD *, __int128 *); // r9
  unsigned __int64 *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  __int64 (__fastcall *v12)(_QWORD, _OWORD *, __int128 *); // r9
  __int128 v13; // rax
  __int64 v14; // rax
  __int128 *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int128 *v18; // rcx
  _BYTE *v19; // rdi
  __int128 v21; // [rsp+40h] [rbp-69h] BYREF
  __int128 v22; // [rsp+50h] [rbp-59h] BYREF
  __int64 v23; // [rsp+60h] [rbp-49h]
  __int128 v24; // [rsp+68h] [rbp-41h] BYREF
  __m128i v25; // [rsp+78h] [rbp-31h]
  __int128 v26; // [rsp+88h] [rbp-21h] BYREF
  __m128i si128; // [rsp+98h] [rbp-11h]
  _OWORD v28[2]; // [rsp+A8h] [rbp-1h] BYREF

  v23 = -2LL;
  v22 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, (int)a2, (int)&v22);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26) = 0;
  v25 = si128;
  LOWORD(v24) = 0;
  if ( a4 )
  {
    v8 = **a4;
    v9 = a1 + 13;
    if ( a1[16] >= 8 )
      v9 = (unsigned __int64 *)a1[13];
    v10 = a1[15];
    *(_QWORD *)&v21 = v9;
    *((_QWORD *)&v21 + 1) = v10;
    v22 = v21;
    v11 = v8(a4, v28, &v22);
    std::wstring::operator=(&v26, v11);
    std::wstring::_Tidy_deallocate((__int64)v28);
    v12 = **a4;
    *(_QWORD *)&v13 = a1 + 17;
    if ( a1[20] >= 8 )
      *(_QWORD *)&v13 = a1[17];
    *((_QWORD *)&v13 + 1) = a1[19];
    v21 = v13;
    v22 = v13;
    v14 = v12(a4, v28, &v22);
    std::wstring::operator=(&v24, v14);
    std::wstring::_Tidy_deallocate((__int64)v28);
  }
  else
  {
    std::wstring::operator=((char *)&v26, a1 + 13);
    std::wstring::operator=((char *)&v24, a1 + 17);
  }
  v15 = &v26;
  if ( si128.m128i_i64[1] >= 8uLL )
    v15 = (__int128 *)v26;
  *(_QWORD *)&v21 = L"kn";
  *((_QWORD *)&v21 + 1) = 2LL;
  v16 = -1LL;
  v17 = -1LL;
  do
    ++v17;
  while ( *((_WORD *)v15 + v17) );
  JsonBuilder::AddValue(a2, &v22, 0, (__int64)a3, (__int64)&v21, 0xF5u, 2 * v17, (__int64)v15);
  if ( a1[19] )
  {
    v18 = &v24;
    if ( v25.m128i_i64[1] >= 8uLL )
      v18 = (__int128 *)v24;
    *(_QWORD *)&v21 = L"vn";
    *((_QWORD *)&v21 + 1) = 2LL;
    do
      ++v16;
    while ( *((_WORD *)v18 + v16) );
    JsonBuilder::AddValue(a2, &v22, 0, (__int64)a3, (__int64)&v21, 0xF5u, 2 * v16, (__int64)v18);
  }
  *(_QWORD *)&v21 = a1[21];
  *(_QWORD *)&v22 = L"hv";
  *((_QWORD *)&v22 + 1) = 2LL;
  JsonBuilder::AddValue(a2, v28, 0, (__int64)a3, (__int64)&v22, 0xF6u, 8u, (__int64)&v21);
  v19 = a1 + 22;
  if ( *v19 )
  {
    *(_QWORD *)&v22 = L"q";
    *((_QWORD *)&v22 + 1) = 1LL;
    JsonBuilder::AddValue(a2, v28, 0, (__int64)a3, (__int64)&v22, 0xF9u, 1u, (__int64)v19);
  }
  std::wstring::_Tidy_deallocate((__int64)&v24);
  return std::wstring::_Tidy_deallocate((__int64)&v26);
}
