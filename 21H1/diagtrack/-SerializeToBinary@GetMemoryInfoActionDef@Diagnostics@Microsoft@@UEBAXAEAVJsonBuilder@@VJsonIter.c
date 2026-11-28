/*
 * XREFs of ?SerializeToBinary@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802829A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x180043090 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801503B0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, _BYTE *, __int64 *))
{
  _QWORD *v8; // rcx
  __int64 v9; // rax
  char v10; // bl
  __int64 (__fastcall **v11)(_QWORD, _BYTE *, __int64 *); // rax
  __int64 v12; // rdx
  char *v13; // rcx
  char *v14; // rcx
  __int64 v16[2]; // [rsp+40h] [rbp-69h] BYREF
  int v17; // [rsp+50h] [rbp-59h]
  __int128 v18; // [rsp+58h] [rbp-51h] BYREF
  void *v19[2]; // [rsp+68h] [rbp-41h] BYREF
  __int128 v20; // [rsp+78h] [rbp-31h]
  _BYTE v21[32]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v22[32]; // [rsp+A8h] [rbp-1h] BYREF

  v17 = 0;
  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v16);
  v8 = (_QWORD *)(a1 + 104);
  if ( a4 )
  {
    v11 = *a4;
    v12 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v16[0] = (__int64)v8;
    v16[1] = v12;
    v9 = (*v11)(a4, v21, v16);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring((__int64)v22, a1 + 104);
    v10 = 1;
  }
  *(_OWORD *)v19 = *(_OWORD *)v9;
  v20 = *(_OWORD *)(v9 + 16);
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 7LL;
  *(_WORD *)v9 = 0;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v22);
  if ( (_QWORD)v20 )
  {
    v13 = (char *)v19;
    if ( *((_QWORD *)&v20 + 1) >= 8uLL )
      v13 = (char *)v19[0];
    v16[0] = (__int64)L"pid";
    v16[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (size_t)a2, 0, (__int64)a3, (char **)v16, v13);
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    v14 = (char *)(a1 + 136);
    if ( *(_QWORD *)(a1 + 160) >= 8uLL )
      v14 = *(char **)v14;
    v16[0] = (__int64)L"pn";
    v16[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v18, (size_t)a2, 0, (__int64)a3, (char **)v16, v14);
  }
  if ( *(_BYTE *)(a1 + 169) )
  {
    v16[0] = (__int64)L"spn";
    v16[1] = 3LL;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v16, 0xF9u, 1u, (char *)(a1 + 169));
  }
  return std::wstring::_Tidy_deallocate((__int64)v19);
}
