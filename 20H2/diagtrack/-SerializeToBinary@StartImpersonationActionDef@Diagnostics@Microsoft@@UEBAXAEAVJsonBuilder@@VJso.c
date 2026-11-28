/*
 * XREFs of ?SerializeToBinary@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18028E6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800831E0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180084030 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180141FF0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::StartImpersonationActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 a4)
{
  char *Src; // r9
  _OWORD *result; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  char *v14[2]; // [rsp+40h] [rbp-30h] BYREF
  int v15[4]; // [rsp+50h] [rbp-20h] BYREF
  __int128 v16; // [rsp+60h] [rbp-10h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v15);
  Src = (char *)(a1 + 104);
  if ( *(_QWORD *)(a1 + 128) >= 8uLL )
    Src = *(char **)(a1 + 104);
  v12 = (__int64)L"tn";
  v13 = 2LL;
  result = JsonImplementType<wchar_t *>::AddValue(v15, (size_t)a2, 0, (__int64)a3, (char **)&v12, Src);
  if ( a4 )
  {
    LOBYTE(v10) = *(_BYTE *)(a1 + 16) != 0;
    (*(void (__fastcall **)(__int64, __int64 *, __int64, __int64))(*(_QWORD *)a4 + 8LL))(a4, &v12, a1 + 104, v10);
    v14[0] = (char *)v12;
    v14[1] = (char *)v13;
    *(_QWORD *)v15 = L"usid";
    *(_QWORD *)&v15[2] = 4LL;
    return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
             &v16,
             a2,
             v11,
             (__int64)a3,
             (__int64)v15,
             v14);
  }
  return result;
}
