/*
 * XREFs of std::make_unique_Microsoft::Diagnostics::CustomInspector__lambda_0d98fae02165b96dad9afaf7bc3a6084__&___ptr64_0_ @ 0x1801E45AC
 * Callers:
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801E7C88 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0CustomInspector@Diagnostics@Microsoft@@QEAA@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@std@@@Z @ 0x1801E6B84 (--0CustomInspector@Diagnostics@Microsoft@@QEAA@V-$function@$$A6A_NAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique_Microsoft::Diagnostics::CustomInspector__lambda_0d98fae02165b96dad9afaf7bc3a6084______ptr64_0_(
        _QWORD *a1)
{
  _QWORD v3[10]; // [rsp+28h] [rbp-50h] BYREF
  void *v4; // [rsp+88h] [rbp+10h]

  v4 = operator new(0x48uLL);
  v3[0] = off_1801FDEF0;
  v3[7] = v3;
  *a1 = Microsoft::Diagnostics::CustomInspector::CustomInspector(v4, v3);
  return a1;
}
