/*
 * XREFs of ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180260010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180037810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164F70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::SerializeToBinary(
        _QWORD *a1,
        __int64 *a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int128 *))
{
  __int64 v8; // rax
  char v9; // bl
  __int64 (__fastcall *v10)(_QWORD, _BYTE *, __int128 *); // r9
  __int128 v11; // rax
  __int64 v12; // rbx
  __int128 *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rcx
  _BYTE *v16; // rdi
  __int128 v18; // [rsp+40h] [rbp-79h] BYREF
  int v19; // [rsp+50h] [rbp-69h]
  __int128 v20; // [rsp+58h] [rbp-61h] BYREF
  __int64 v21; // [rsp+68h] [rbp-51h]
  __int128 v22; // [rsp+70h] [rbp-49h] BYREF
  __int128 v23; // [rsp+80h] [rbp-39h]
  _BYTE v24[32]; // [rsp+90h] [rbp-29h] BYREF
  _BYTE v25[32]; // [rsp+B0h] [rbp-9h] BYREF

  v21 = -2LL;
  v19 = 0;
  v18 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary((__int64)a1, (int)a2, (int)&v18);
  if ( a4 )
  {
    v10 = **a4;
    *(_QWORD *)&v11 = a1 + 13;
    if ( a1[16] >= 8uLL )
      *(_QWORD *)&v11 = a1[13];
    *((_QWORD *)&v11 + 1) = a1[15];
    v18 = v11;
    v8 = v10(a4, v24, &v18);
    v9 = 2;
  }
  else
  {
    v8 = std::wstring::wstring((__int64)v25);
    v9 = 1;
  }
  v22 = *(_OWORD *)v8;
  v23 = *(_OWORD *)(v8 + 16);
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 24) = 7LL;
  *(_WORD *)v8 = 0;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v25);
  v12 = -1LL;
  if ( (_QWORD)v23 )
  {
    v13 = &v22;
    if ( *((_QWORD *)&v23 + 1) >= 8uLL )
      v13 = (__int128 *)v22;
    *(_QWORD *)&v18 = L"pid";
    *((_QWORD *)&v18 + 1) = 3LL;
    v14 = -1LL;
    do
      ++v14;
    while ( *((_WORD *)v13 + v14) );
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (__int64)&v18, 0xF5u, 2 * v14, (__int64)v13);
  }
  if ( a1[19] )
  {
    v15 = a1 + 17;
    if ( a1[20] >= 8uLL )
      v15 = (_QWORD *)*v15;
    *(_QWORD *)&v18 = L"pn";
    *((_QWORD *)&v18 + 1) = 2LL;
    do
      ++v12;
    while ( *((_WORD *)v15 + v12) );
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (__int64)&v18, 0xF5u, 2 * v12, (__int64)v15);
  }
  v16 = (char *)a1 + 169;
  if ( *v16 )
  {
    *(_QWORD *)&v18 = L"spn";
    *((_QWORD *)&v18 + 1) = 3LL;
    JsonBuilder::AddValue(a2, &v20, 0, (__int64)a3, (__int64)&v18, 0xF9u, 1u, (__int64)v16);
  }
  return std::wstring::_Tidy_deallocate((__int64)&v22);
}
