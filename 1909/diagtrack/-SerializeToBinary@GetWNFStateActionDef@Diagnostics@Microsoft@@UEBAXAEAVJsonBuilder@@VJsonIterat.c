/*
 * XREFs of ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180266EA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164B70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int128 *))
{
  __int64 v8; // rax
  char v9; // di
  __int64 (__fastcall *v10)(_QWORD, _BYTE *, __int128 *); // r9
  __int128 v11; // rax
  int *v12; // rdi
  __int64 v13; // r12
  unsigned __int64 v14; // r15
  __int64 v15; // rdi
  __int128 *v16; // rcx
  __int64 v17; // rax
  __int128 v19; // [rsp+40h] [rbp-99h] BYREF
  int v20; // [rsp+50h] [rbp-89h] BYREF
  __int128 v21; // [rsp+58h] [rbp-81h] BYREF
  __int128 v22; // [rsp+68h] [rbp-71h] BYREF
  __int64 v23; // [rsp+78h] [rbp-61h]
  __int128 v24; // [rsp+80h] [rbp-59h] BYREF
  __int128 v25; // [rsp+90h] [rbp-49h]
  _BYTE v26[32]; // [rsp+A0h] [rbp-39h] BYREF
  _BYTE v27[32]; // [rsp+C0h] [rbp-19h] BYREF

  v23 = -2LL;
  v20 = 0;
  v19 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v19);
  if ( a4 )
  {
    v10 = **a4;
    *(_QWORD *)&v11 = a1 + 168;
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      *(_QWORD *)&v11 = *(_QWORD *)(a1 + 168);
    *((_QWORD *)&v11 + 1) = *(_QWORD *)(a1 + 184);
    v19 = v11;
    v8 = v10(a4, v26, &v19);
    v9 = 2;
  }
  else
  {
    v8 = std::wstring::wstring((__int64)v27);
    v9 = 1;
  }
  v24 = *(_OWORD *)v8;
  v25 = *(_OWORD *)(v8 + 16);
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 24) = 7LL;
  *(_WORD *)v8 = 0;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v26);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v27);
  if ( *(_QWORD *)(a1 + 112) != *(_QWORD *)(a1 + 120) )
  {
    *(_QWORD *)&v19 = L"tdh";
    *((_QWORD *)&v19 + 1) = 3LL;
    JsonBuilder::AddValue(a2, &v22, 0, (__int64)a3, (__int64)&v19, 0xFEu, 0, 0LL);
    v12 = *(int **)(a1 + 112);
    v13 = 0LL;
    v14 = (unsigned __int64)(*(_QWORD *)(a1 + 120) - (_QWORD)v12 + 3LL) >> 2;
    if ( (unsigned __int64)v12 > *(_QWORD *)(a1 + 120) )
      v14 = 0LL;
    if ( v14 )
    {
      *(_QWORD *)&v19 = &pwsz;
      *((_QWORD *)&v19 + 1) = 0LL;
      do
      {
        v20 = *v12;
        JsonBuilder::AddValue(a2, &v21, 0, (__int64)&v22, (__int64)&v19, 0xF6u, 4u, (__int64)&v20);
        ++v12;
        ++v13;
      }
      while ( v13 != v14 );
    }
  }
  *(_QWORD *)&v19 = L"sns";
  *((_QWORD *)&v19 + 1) = 3LL;
  JsonBuilder::AddValue(a2, &v22, 0, (__int64)a3, (__int64)&v19, 0xFEu, 0, 0LL);
  v15 = a1 + 136;
  if ( a1 + 136 != a1 + 144 )
  {
    *(_QWORD *)&v19 = &pwsz;
    *((_QWORD *)&v19 + 1) = 0LL;
    do
    {
      JsonBuilder::AddValue(a2, &v21, 0, (__int64)&v22, (__int64)&v19, 0xF6u, 4u, v15);
      v15 += 4LL;
    }
    while ( v15 != a1 + 144 );
  }
  if ( *(_BYTE *)(a1 + 160) )
  {
    *(_QWORD *)&v19 = L"id";
    *((_QWORD *)&v19 + 1) = 2LL;
    JsonBuilder::AddValue(a2, &v21, 0, (__int64)a3, (__int64)&v19, 0xFBu, 0x10u, a1 + 144);
  }
  if ( (_QWORD)v25 )
  {
    v16 = &v24;
    if ( *((_QWORD *)&v25 + 1) >= 8uLL )
      v16 = (__int128 *)v24;
    *(_QWORD *)&v19 = L"es";
    *((_QWORD *)&v19 + 1) = 2LL;
    v17 = -1LL;
    do
      ++v17;
    while ( *((_WORD *)v16 + v17) );
    JsonBuilder::AddValue(a2, &v21, 0, (__int64)a3, (__int64)&v19, 0xF5u, 2 * v17, (__int64)v16);
  }
  if ( *(_WORD *)(a1 + 200) )
  {
    LOWORD(v20) = *(_WORD *)(a1 + 200);
    *(_QWORD *)&v19 = L"et";
    *((_QWORD *)&v19 + 1) = 2LL;
    JsonBuilder::AddValue(a2, &v21, 0, (__int64)a3, (__int64)&v19, 0xF6u, 2u, (__int64)&v20);
  }
  return std::wstring::_Tidy_deallocate((__int64)&v24);
}
