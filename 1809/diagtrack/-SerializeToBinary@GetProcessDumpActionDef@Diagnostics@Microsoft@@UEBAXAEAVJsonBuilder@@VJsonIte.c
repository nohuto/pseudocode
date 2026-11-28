/*
 * XREFs of ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18024E090
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18013F4A0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::SerializeToBinary(
        unsigned __int64 *a1,
        __int64 *a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _OWORD *, __int128 *))
{
  unsigned __int64 *v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rbx
  __int128 *v19; // rcx
  __int64 v20; // rax
  __int128 *v21; // rcx
  __int64 v22; // rax
  __int128 *v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rcx
  __int128 v27; // [rsp+40h] [rbp-79h] BYREF
  __int64 v28; // [rsp+50h] [rbp-69h]
  _OWORD v29[2]; // [rsp+58h] [rbp-61h] BYREF
  __int128 v30; // [rsp+78h] [rbp-41h] BYREF
  __m128i v31; // [rsp+88h] [rbp-31h]
  __int128 v32; // [rsp+98h] [rbp-21h] BYREF
  __m128i v33; // [rsp+A8h] [rbp-11h]
  __int128 v34; // [rsp+B8h] [rbp-1h] BYREF
  __m128i si128; // [rsp+C8h] [rbp+Fh]

  v28 = -2LL;
  v27 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, (int)a2, (int)&v27);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v34) = 0;
  v33 = si128;
  LOWORD(v32) = 0;
  v31 = si128;
  LOWORD(v30) = 0;
  v8 = a1 + 13;
  if ( a4 )
  {
    v9 = (unsigned __int64)(a1 + 13);
    if ( a1[16] >= 8 )
      v9 = *v8;
    v10 = a1[15];
    *(_QWORD *)&v27 = v9;
    *((_QWORD *)&v27 + 1) = v10;
    v11 = (**a4)(a4, v29, &v27);
    std::wstring::operator=(&v34, v11);
    std::wstring::_Tidy_deallocate((__int64)v29);
    v12 = a1 + 17;
    if ( a1[20] >= 8 )
      v12 = (_QWORD *)a1[17];
    v13 = a1[19];
    *(_QWORD *)&v27 = v12;
    *((_QWORD *)&v27 + 1) = v13;
    v14 = (**a4)(a4, v29, &v27);
    std::wstring::operator=(&v32, v14);
    std::wstring::_Tidy_deallocate((__int64)v29);
    v15 = a1 + 21;
    if ( a1[24] >= 8 )
      v15 = (_QWORD *)a1[21];
    v16 = a1[23];
    *(_QWORD *)&v27 = v15;
    *((_QWORD *)&v27 + 1) = v16;
    v17 = (**a4)(a4, v29, &v27);
    std::wstring::operator=(&v30, v17);
    std::wstring::_Tidy_deallocate((__int64)v29);
  }
  else
  {
    std::wstring::operator=((char *)&v34, v8);
    std::wstring::operator=((char *)&v32, a1 + 17);
    std::wstring::operator=((char *)&v30, a1 + 21);
  }
  v18 = -1LL;
  if ( a1[15] )
  {
    v19 = &v34;
    if ( si128.m128i_i64[1] >= 8uLL )
      v19 = (__int128 *)v34;
    *(_QWORD *)&v27 = L"pn";
    *((_QWORD *)&v27 + 1) = 2LL;
    v20 = -1LL;
    do
      ++v20;
    while ( *((_WORD *)v19 + v20) );
    JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (__int64)&v27, 245, 2 * v20, (__int64)v19);
  }
  if ( a1[19] )
  {
    v21 = &v32;
    if ( v33.m128i_i64[1] >= 8uLL )
      v21 = (__int128 *)v32;
    *(_QWORD *)&v27 = L"svc";
    *((_QWORD *)&v27 + 1) = 3LL;
    v22 = -1LL;
    do
      ++v22;
    while ( *((_WORD *)v21 + v22) );
    JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (__int64)&v27, 245, 2 * v22, (__int64)v21);
  }
  if ( a1[23] )
  {
    v23 = &v30;
    if ( v31.m128i_i64[1] >= 8uLL )
      v23 = (__int128 *)v30;
    *(_QWORD *)&v27 = L"pid";
    *((_QWORD *)&v27 + 1) = 3LL;
    v24 = -1LL;
    do
      ++v24;
    while ( *((_WORD *)v23 + v24) );
    JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (__int64)&v27, 245, 2 * v24, (__int64)v23);
  }
  if ( a1[27] )
  {
    v25 = a1 + 25;
    if ( a1[28] >= 8 )
      v25 = (_QWORD *)*v25;
    *(_QWORD *)&v27 = L"ppl";
    *((_QWORD *)&v27 + 1) = 3LL;
    do
      ++v18;
    while ( *((_WORD *)v25 + v18) );
    JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (__int64)&v27, 245, 2 * v18, (__int64)v25);
  }
  *(_QWORD *)&v27 = L"md";
  *((_QWORD *)&v27 + 1) = 2LL;
  JsonBuilder::AddValue(a2, v29, 0, (__int64)a3, (__int64)&v27, 247, 4, (__int64)(a1 + 29));
  std::wstring::_Tidy_deallocate((__int64)&v30);
  std::wstring::_Tidy_deallocate((__int64)&v32);
  return std::wstring::_Tidy_deallocate((__int64)&v34);
}
