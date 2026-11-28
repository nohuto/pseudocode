/*
 * XREFs of ??$copy@PEB_KPEA_K@std@@YAPEA_KPEB_K0PEA_K@Z @ 0x18017C07C
 * Callers:
 *     ?GetIids@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHPEAIPEAPEAUguid@3@@Z @ 0x1801820E0 (-GetIids@-$produce_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterator@V-$_V.c)
 *     ?GetIids@?$produce_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHPEAIPEAPEAUguid@3@@Z @ 0x180182140 (-GetIids@-$produce_base@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_V.c)
 *     ?DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18018A970 (-DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     memmove_0 @ 0x18002E187 (memmove_0.c)
 *     ??$_Ptr_copy_cat@$$CB_K_K@std@@YA?AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z @ 0x18004C1D0 (--$_Ptr_copy_cat@$$CB_K_K@std@@YA-AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z.c)
 */

char *__fastcall std::copy<unsigned __int64 const *,unsigned __int64 *>(void *a1, __int64 a2, void *a3)
{
  char *v4; // rbx
  size_t v5; // rdi
  char v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h]
  void *Src; // [rsp+40h] [rbp+18h]

  v8 = a3;
  Src = a1;
  std::_Ptr_copy_cat<unsigned __int64 const,unsigned __int64>(&v7);
  v4 = (char *)v8;
  v5 = a2 - (_QWORD)Src;
  memmove_0(v8, Src, v5);
  return &v4[v5];
}
