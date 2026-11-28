/*
 * XREFs of ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180296930
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800265F0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180082DE0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800831E0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180141FF0 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::SerializeToBinary(
        __int64 a1,
        char **a2,
        _OWORD *a3,
        __int64 (__fastcall ***a4)(_QWORD, int *, __int64 *))
{
  char *v8; // rdx
  __int64 (__fastcall **v9)(_QWORD, int *, __int64 *); // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // rcx
  char *v13; // rcx
  char Src[16]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15[2]; // [rsp+50h] [rbp-39h] BYREF
  void *v16[2]; // [rsp+60h] [rbp-29h] BYREF
  __m128i si128; // [rsp+70h] [rbp-19h]
  int v18[8]; // [rsp+80h] [rbp-9h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, (__int64)v15);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16[0]) = 0;
  v8 = (char *)(a1 + 112);
  if ( a4 )
  {
    v9 = *a4;
    v10 = *(_QWORD *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v8 = *(char **)v8;
    v15[0] = (__int64)v8;
    v15[1] = v10;
    v11 = (*v9)(a4, v18, v15);
    std::wstring::operator=((__int64)v16, v11);
    std::wstring::_Tidy_deallocate((char **)v18);
  }
  else
  {
    std::wstring::operator=((char *)v16, v8);
  }
  v12 = (char *)v16;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (char *)v16[0];
  v15[0] = (__int64)L"pid";
  v15[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(v18, (size_t)a2, 0, (__int64)a3, (char **)v15, v12);
  Src[0] = *(_BYTE *)(a1 + 104);
  v15[0] = (__int64)L"dt";
  v15[1] = 2LL;
  JsonBuilder::AddValue(a2, v18, 0, (__int64)a3, (char **)v15, 0xF6u, 1u, Src);
  if ( *(_QWORD *)(a1 + 160) )
  {
    v13 = (char *)(a1 + 144);
    if ( *(_QWORD *)(a1 + 168) >= 8uLL )
      v13 = *(char **)v13;
    v15[0] = (__int64)L"ppl";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(v18, (size_t)a2, 0, (__int64)a3, (char **)v15, v13);
  }
  v15[0] = (__int64)L"md";
  v15[1] = 2LL;
  JsonBuilder::AddValue(a2, v18, 0, (__int64)a3, (char **)v15, 0xF7u, 4u, (char *)(a1 + 176));
  std::wstring::_Tidy_deallocate((char **)v16);
}
