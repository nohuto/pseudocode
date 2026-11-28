/*
 * XREFs of ??$_Uninitialized_copy@PEAPEAUSchemaContext@UtcJsonEtwReader@@PEAPEAU12@V?$allocator@PEAUSchemaContext@UtcJsonEtwReader@@@std@@@std@@YAPEAPEAUSchemaContext@UtcJsonEtwReader@@QEAPEAU12@0PEAPEAU12@AEAV?$allocator@PEAUSchemaContext@UtcJsonEtwReader@@@0@@Z @ 0x180052230
 * Callers:
 *     ?_Growmap@?$deque@_KV?$allocator@_K@std@@@std@@IEAAX_K@Z @ 0x180056AA8 (-_Growmap@-$deque@_KV-$allocator@_K@std@@@std@@IEAAX_K@Z.c)
 *     ?_Growmap@?$deque@UAggregatorEvent@Diagnostics@Microsoft@@V?$allocator@UAggregatorEvent@Diagnostics@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800F2A6C (-_Growmap@-$deque@UAggregatorEvent@Diagnostics@Microsoft@@V-$allocator@UAggregatorEvent@Diagnost.c)
 *     ?_Growmap@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@IEAAX_K@Z @ 0x18014D6C4 (-_Growmap@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x180179850 (-_Growmap@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared.c)
 * Callees:
 *     memmove_0 @ 0x18002E187 (memmove_0.c)
 *     ??$_Ptr_copy_cat@$$CB_K_K@std@@YA?AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z @ 0x18004C1D0 (--$_Ptr_copy_cat@$$CB_K_K@std@@YA-AU_Really_trivial_ptr_iterator_tag@0@AEBQEB_KAEBQEA_K@Z.c)
 */

char *std::_Uninitialized_copy<UtcJsonEtwReader::SchemaContext * *,UtcJsonEtwReader::SchemaContext * *,std::allocator<UtcJsonEtwReader::SchemaContext *>>(
        const void *a1,
        __int64 a2,
        char *a3,
        ...)
{
  size_t v4; // rdi
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  std::_Ptr_copy_cat<unsigned __int64 const,unsigned __int64>(va);
  v4 = a2 - (_QWORD)a1;
  memmove_0(a3, a1, v4);
  return &a3[v4];
}
