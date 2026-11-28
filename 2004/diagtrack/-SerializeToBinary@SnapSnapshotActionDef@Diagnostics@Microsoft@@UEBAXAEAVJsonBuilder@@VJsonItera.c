/*
 * XREFs of ?SerializeToBinary@SnapSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18027C100
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1801494E0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SnapSnapshotActionDef::SerializeToBinary(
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
  __int64 v15[2]; // [rsp+40h] [rbp-69h] BYREF
  _DWORD Src[2]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v17; // [rsp+58h] [rbp-51h] BYREF
  void *v18[2]; // [rsp+68h] [rbp-41h] BYREF
  __int128 v19; // [rsp+78h] [rbp-31h]
  _BYTE v20[32]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v21[32]; // [rsp+A8h] [rbp-1h] BYREF

  Src[1] = 0;
  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v15);
  if ( *(_BYTE *)(a1 + 140) )
  {
    Src[0] = *(_DWORD *)(a1 + 136);
    v15[0] = (__int64)L"hst";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 0xF6u, 4u, (char *)Src);
  }
  v8 = (_QWORD *)(a1 + 104);
  if ( a4 )
  {
    v11 = *a4;
    v12 = *(_QWORD *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v8 = (_QWORD *)*v8;
    v15[0] = (__int64)v8;
    v15[1] = v12;
    v9 = (*v11)(a4, v20, v15);
    v10 = 2;
  }
  else
  {
    v9 = std::wstring::wstring((__int64)v21, a1 + 104);
    v10 = 1;
  }
  *(_OWORD *)v18 = *(_OWORD *)v9;
  v19 = *(_OWORD *)(v9 + 16);
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 7LL;
  *(_WORD *)v9 = 0;
  if ( (v10 & 2) != 0 )
  {
    v10 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v20);
  }
  if ( (v10 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v21);
  if ( *(_QWORD *)(a1 + 120) )
  {
    v13 = (char *)v18;
    if ( *((_QWORD *)&v19 + 1) >= 8uLL )
      v13 = (char *)v18[0];
    v15[0] = (__int64)L"pid";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)a2, 0, (__int64)a3, (char **)v15, v13);
  }
  return std::wstring::_Tidy_deallocate((__int64)v18);
}
