/*
 * XREFs of ??0CustomInspector@Diagnostics@Microsoft@@QEAA@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@@Z @ 0x1801E6B84
 * Callers:
 *     std::make_unique_Microsoft::Diagnostics::CustomInspector__lambda_0d98fae02165b96dad9afaf7bc3a6084__&___ptr64_0_ @ 0x1801E45AC (std--make_unique_Microsoft--Diagnostics--CustomInspector__lambda_0d98fae02165b96dad9afaf7bc3a608.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::CustomInspector::CustomInspector(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rsi
  __int64 v5; // rcx

  v2 = a2;
  *a1 = &Microsoft::Diagnostics::CustomInspector::`vftable';
  v4 = a1 + 1;
  a1[8] = 0LL;
  v5 = *(_QWORD *)(a2 + 56);
  if ( v5 )
  {
    v4[7] = (**(__int64 (__fastcall ***)(__int64, _QWORD *))v5)(v5, v4);
    v5 = *(_QWORD *)(v2 + 56);
  }
  if ( v5 )
  {
    LOBYTE(a2) = v5 != v2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2);
    *(_QWORD *)(v2 + 56) = 0LL;
  }
  return a1;
}
