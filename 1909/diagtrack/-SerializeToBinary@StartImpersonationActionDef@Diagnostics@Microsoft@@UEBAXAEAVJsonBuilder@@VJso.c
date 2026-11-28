/*
 * XREFs of ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18026EB70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180164B70 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::SerializeToBinary(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        __int64 a4)
{
  __int64 v8; // r9
  __int64 v9; // rax
  _OWORD *result; // rax
  __int64 v11; // r9
  const wchar_t *v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h]
  __int128 v14; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h] BYREF

  v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, (int)a2, (int)&v14);
  v8 = a1 + 104;
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    v8 = *(_QWORD *)(a1 + 104);
  v12 = L"tn";
  v9 = -1LL;
  v13 = 2LL;
  do
    ++v9;
  while ( *(_WORD *)(v8 + 2 * v9) );
  result = JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (__int64)&v12, 0xF5u, 2 * (int)v9, v8);
  if ( a4 )
  {
    LOBYTE(v11) = *(_BYTE *)(a1 + 16) != 0;
    (*(void (__fastcall **)(__int64, const wchar_t **, __int64, __int64))(*(_QWORD *)a4 + 8LL))(a4, &v12, a1 + 104, v11);
    *(_QWORD *)&v14 = L"usid";
    *((_QWORD *)&v14 + 1) = 4LL;
    return JsonBuilder::AddValue(a2, &v15, 0, (__int64)a3, (__int64)&v14, 0xF5u, 2 * (int)v13, (__int64)v12);
  }
  return result;
}
