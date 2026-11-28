/*
 * XREFs of ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18020FB70
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800335D0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18020FA04 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterConst::SerializeToBinary(__int64 a1, char **a2, __int64 a3)
{
  char **v6; // rax
  char Src[8]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h] BYREF
  __int64 v10; // [rsp+50h] [rbp+7h]
  __int128 v11; // [rsp+58h] [rbp+Fh] BYREF
  char *v12[4]; // [rsp+68h] [rbp+1Fh] BYREF

  *(_DWORD *)Src = *(_DWORD *)(a1 + 40);
  v9 = (__int64)L"ty";
  v10 = 2LL;
  JsonBuilder::AddValue(a2, &v11, 0, a3, (char **)&v9, 0xF6u, 4u, Src);
  *(_DWORD *)Src = *(_DWORD *)(a1 + 48);
  v9 = (__int64)L"vty";
  v10 = 3LL;
  JsonBuilder::AddValue(a2, &v11, 0, a3, (char **)&v9, 0xF6u, 4u, Src);
  v6 = Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString(v12, (__int64 *)(a1 + 56));
  if ( (unsigned __int64)v6[3] >= 8 )
    v6 = (char **)*v6;
  v9 = (__int64)L"vl";
  v10 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v11, (size_t)a2, 0, a3, (char **)&v9, (char *)v6);
  return std::wstring::_Tidy_deallocate((__int64)v12);
}
