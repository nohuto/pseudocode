/*
 * XREFs of ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180237870
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18013F4A0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int64 (__fastcall ***a4)(_QWORD, _OWORD *, __int128 *))
{
  unsigned __int64 *v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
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
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 246, 4, (__int64)&v22);
  }
  std::wstring::wstring((__int64)v27);
  std::wstring::wstring((__int64)v25);
  v8 = (unsigned __int64 *)(a1 + 112);
  if ( a4 )
  {
    v9 = a1 + 112;
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v9 = *v8;
    v10 = *(_QWORD *)(a1 + 128);
    *(_QWORD *)&v21 = v9;
    *((_QWORD *)&v21 + 1) = v10;
    v11 = (**a4)(a4, v24, &v21);
    std::wstring::operator=(v27, v11);
    std::wstring::_Tidy_deallocate((__int64)v24);
    v12 = a1 + 144;
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v12 = *(_QWORD *)(a1 + 144);
    v13 = *(_QWORD *)(a1 + 160);
    *(_QWORD *)&v21 = v12;
    *((_QWORD *)&v21 + 1) = v13;
    v14 = (**a4)(a4, v24, &v21);
    std::wstring::operator=(v25, v14);
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  else
  {
    std::wstring::operator=(v27, v8);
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
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 245, 2 * v17, (__int64)v16);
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
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 245, 2 * v15, (__int64)v18);
  }
  *(_QWORD *)&v21 = L"ms";
  *((_QWORD *)&v21 + 1) = 2LL;
  JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 246, 8, a1 + 176);
  if ( *(_BYTE *)(a1 + 184) )
  {
    *(_QWORD *)&v21 = L"irp";
    *((_QWORD *)&v21 + 1) = 3LL;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 249, 1, a1 + 184);
  }
  v19 = (_BYTE *)(a1 + 185);
  if ( *v19 )
  {
    *(_QWORD *)&v21 = L"ifp";
    *((_QWORD *)&v21 + 1) = 3LL;
    JsonBuilder::AddValue(a2, v24, 0, (__int64)a3, (__int64)&v21, 249, 1, (__int64)v19);
  }
  std::wstring::_Tidy_deallocate((__int64)v25);
  return std::wstring::_Tidy_deallocate((__int64)v27);
}
