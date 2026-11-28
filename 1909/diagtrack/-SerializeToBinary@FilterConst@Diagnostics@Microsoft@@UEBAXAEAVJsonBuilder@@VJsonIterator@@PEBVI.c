/*
 * XREFs of ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180184810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x1801845BC (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterConst::SerializeToBinary(__int64 a1, int a2, int a3)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  int v10; // [rsp+48h] [rbp-19h] BYREF
  const wchar_t *v11; // [rsp+50h] [rbp-11h] BYREF
  __int64 v12; // [rsp+58h] [rbp-9h]
  _BYTE v13[16]; // [rsp+60h] [rbp-1h] BYREF
  __int64 v14; // [rsp+70h] [rbp+Fh]
  _BYTE v15[32]; // [rsp+78h] [rbp+17h] BYREF

  v14 = -2LL;
  v10 = *(_DWORD *)(a1 + 40);
  v11 = L"ty";
  v12 = 2LL;
  JsonBuilder::AddValue(a2, (unsigned int)v13, 0, a3, (__int64)&v11, 246, 4, (__int64)&v10);
  v10 = *(_DWORD *)(a1 + 48);
  v11 = L"vty";
  v12 = 3LL;
  JsonBuilder::AddValue(a2, (unsigned int)v13, 0, a3, (__int64)&v11, 246, 4, (__int64)&v10);
  v6 = (__int64 *)Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString((__int64)v15, (_QWORD *)(a1 + 56));
  v7 = (__int64)v6;
  if ( (unsigned __int64)v6[3] >= 8 )
    v7 = *v6;
  v11 = L"vl";
  v12 = 2LL;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(v7 + 2 * v8) );
  JsonBuilder::AddValue(a2, (unsigned int)v13, 0, a3, (__int64)&v11, 245, 2 * v8, v7);
  return std::wstring::_Tidy_deallocate((__int64)v15);
}
