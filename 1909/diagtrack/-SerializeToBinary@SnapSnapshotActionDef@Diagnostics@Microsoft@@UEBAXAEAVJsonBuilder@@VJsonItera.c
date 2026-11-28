/*
 * XREFs of ?SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025D100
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
__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int128 *))
{
  __int64 v8; // rax
  char v9; // bl
  __int64 (__fastcall *v10)(_QWORD, _BYTE *, __int128 *); // r9
  __int128 v11; // rax
  __int128 *v12; // rdx
  __int64 v13; // rax
  __int128 v15; // [rsp+40h] [rbp-79h] BYREF
  _DWORD v16[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v17; // [rsp+58h] [rbp-61h]
  __int128 v18; // [rsp+60h] [rbp-59h] BYREF
  __int128 v19; // [rsp+70h] [rbp-49h] BYREF
  __int128 v20; // [rsp+80h] [rbp-39h]
  _BYTE v21[32]; // [rsp+90h] [rbp-29h] BYREF
  _BYTE v22[32]; // [rsp+B0h] [rbp-9h] BYREF

  v17 = -2LL;
  v16[1] = 0;
  v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v15);
  if ( *(_BYTE *)(a1 + 140) )
  {
    v16[0] = *(_DWORD *)(a1 + 136);
    *(_QWORD *)&v15 = L"hst";
    *((_QWORD *)&v15 + 1) = 3LL;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (__int64)&v15, 0xF6u, 4u, (__int64)v16);
  }
  if ( a4 )
  {
    v10 = **a4;
    *(_QWORD *)&v11 = a1 + 104;
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      *(_QWORD *)&v11 = *(_QWORD *)(a1 + 104);
    *((_QWORD *)&v11 + 1) = *(_QWORD *)(a1 + 120);
    v15 = v11;
    v8 = v10(a4, v21, &v15);
    v9 = 2;
  }
  else
  {
    v8 = std::wstring::wstring((__int64)v22);
    v9 = 1;
  }
  v19 = *(_OWORD *)v8;
  v20 = *(_OWORD *)(v8 + 16);
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 24) = 7LL;
  *(_WORD *)v8 = 0;
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  if ( (v9 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v22);
  if ( *(_QWORD *)(a1 + 120) )
  {
    v12 = &v19;
    if ( *((_QWORD *)&v20 + 1) >= 8uLL )
      v12 = (__int128 *)v19;
    *(_QWORD *)&v15 = L"pid";
    *((_QWORD *)&v15 + 1) = 3LL;
    v13 = -1LL;
    do
      ++v13;
    while ( *((_WORD *)v12 + v13) );
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (__int64)&v15, 0xF5u, 2 * v13, (__int64)v12);
  }
  return std::wstring::_Tidy_deallocate((__int64)&v19);
}
