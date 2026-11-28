/*
 * XREFs of ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18025C320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164B70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::SerializeToBinary(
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
  __int64 v15; // rdi
  char *v16; // rcx
  __int64 v17; // rax
  char *v18; // rcx
  _BYTE *v19; // rbx
  __int128 v21; // [rsp+40h] [rbp-79h] BYREF
  int v22; // [rsp+50h] [rbp-69h] BYREF
  __int64 v23; // [rsp+58h] [rbp-61h]
  _OWORD v24[2]; // [rsp+60h] [rbp-59h] BYREF
  char v25[24]; // [rsp+80h] [rbp-39h] BYREF
  unsigned __int64 v26; // [rsp+98h] [rbp-21h]
  char v27[24]; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int64 v28; // [rsp+B8h] [rbp-1h]

  v23 = -2LL;
  v21 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v21);
  if ( *(_BYTE *)(a1 + 108) )
  {
    v22 = *(_DWORD *)(a1 + 104);
    *(_QWORD *)&v21 = L"hst";
    *((_QWORD *)&v21 + 1) = 3LL;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 0xF6u, 4u, (__int64)&v22);
  }
  std::wstring::wstring((__int64)v27);
  std::wstring::wstring((__int64)v25);
  if ( a4 )
  {
    v8 = **a4;
    v9 = a1 + 112;
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v9 = *(_QWORD *)(a1 + 112);
    v10 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)&v21 = v9;
    *((_QWORD *)&v21 + 1) = v10;
    v11 = v8(a4, v24, &v21);
    std::wstring::operator=(v27, v11);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v12 = **a4;
    *(_QWORD *)&v13 = a1 + 144;
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      *(_QWORD *)&v13 = *(_QWORD *)(a1 + 144);
    *((_QWORD *)&v13 + 1) = *(_QWORD *)(a1 + 160);
    v21 = v13;
    v14 = v12(a4, v24, &v21);
    std::wstring::operator=(v25, v14);
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  else
  {
    std::wstring::operator=(v27, (unsigned __int64 *)(a1 + 112));
    std::wstring::operator=(v25, (unsigned __int64 *)(a1 + 144));
  }
  v15 = -1LL;
  if ( *(_QWORD *)(a1 + 128) )
  {
    v16 = v27;
    if ( v28 >= 8 )
      v16 = *(char **)v27;
    *(_QWORD *)&v21 = L"pn";
    *((_QWORD *)&v21 + 1) = 2LL;
    v17 = -1LL;
    do
      ++v17;
    while ( *(_WORD *)&v16[2 * v17] );
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 0xF5u, 2 * v17, (__int64)v16);
  }
  if ( *(_QWORD *)(a1 + 160) )
  {
    v18 = v25;
    if ( v26 >= 8 )
      v18 = *(char **)v25;
    *(_QWORD *)&v21 = L"pid";
    *((_QWORD *)&v21 + 1) = 3LL;
    do
      ++v15;
    while ( *(_WORD *)&v18[2 * v15] );
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 0xF5u, 2 * v15, (__int64)v18);
  }
  *(_QWORD *)&v21 = L"ms";
  *((_QWORD *)&v21 + 1) = 2LL;
  JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 0xF6u, 8u, a1 + 176);
  if ( *(_BYTE *)(a1 + 184) )
  {
    *(_QWORD *)&v21 = L"irp";
    *((_QWORD *)&v21 + 1) = 3LL;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 0xF9u, 1u, a1 + 184);
  }
  v19 = (_BYTE *)(a1 + 185);
  if ( *v19 )
  {
    *(_QWORD *)&v21 = L"ifp";
    *((_QWORD *)&v21 + 1) = 3LL;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 0xF9u, 1u, (__int64)v19);
  }
  std::wstring::_Tidy_deallocate((__int64)v25);
  return std::wstring::_Tidy_deallocate((__int64)v27);
}
