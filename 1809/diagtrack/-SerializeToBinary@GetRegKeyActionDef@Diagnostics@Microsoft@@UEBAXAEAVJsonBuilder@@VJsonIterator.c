/*
 * XREFs of ?SerializeToBinary@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801066E0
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::SerializeToBinary(
        _QWORD *a1,
        __int64 a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int128 *))
{
  int v5; // r14d
  int v6; // esi
  unsigned __int64 *v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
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
  _BYTE v28[32]; // [rsp+A8h] [rbp-1h] BYREF

  v23 = -2LL;
  v5 = (int)a3;
  v6 = a2;
  v22 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v22);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v26) = 0;
  v25 = si128;
  LOWORD(v24) = 0;
  v8 = a1 + 13;
  if ( a4 )
  {
    v9 = (unsigned __int64)(a1 + 13);
    if ( a1[16] >= 8uLL )
      v9 = *v8;
    v10 = a1[15];
    *(_QWORD *)&v21 = v9;
    *((_QWORD *)&v21 + 1) = v10;
    v22 = v21;
    v11 = (**a4)(a4, v28, &v22);
    std::wstring::operator=(&v26, v11);
    std::wstring::_Tidy_deallocate((__int64)v28);
    v12 = a1 + 17;
    if ( a1[20] >= 8uLL )
      v12 = (_QWORD *)a1[17];
    v13 = a1[19];
    *(_QWORD *)&v21 = v12;
    *((_QWORD *)&v21 + 1) = v13;
    v22 = v21;
    v14 = (**a4)(a4, v28, &v22);
    std::wstring::operator=(&v24, v14);
    std::wstring::_Tidy_deallocate((__int64)v28);
  }
  else
  {
    std::wstring::operator=((char *)&v26, v8);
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
  JsonBuilder::AddValue(v6, (unsigned int)&v22, 0, v5, (__int64)&v21, 245, 2 * v17, (__int64)v15);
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
    JsonBuilder::AddValue(v6, (unsigned int)&v22, 0, v5, (__int64)&v21, 245, 2 * v16, (__int64)v18);
  }
  *(_QWORD *)&v21 = a1[21];
  *(_QWORD *)&v22 = L"hv";
  *((_QWORD *)&v22 + 1) = 2LL;
  JsonBuilder::AddValue(v6, (unsigned int)v28, 0, v5, (__int64)&v22, 246, 8, (__int64)&v21);
  v19 = a1 + 22;
  if ( *v19 )
  {
    *(_QWORD *)&v22 = L"q";
    *((_QWORD *)&v22 + 1) = 1LL;
    JsonBuilder::AddValue(v6, (unsigned int)v28, 0, v5, (__int64)&v22, 249, 1, (__int64)v19);
  }
  std::wstring::_Tidy_deallocate((__int64)&v24);
  return std::wstring::_Tidy_deallocate((__int64)&v26);
}
