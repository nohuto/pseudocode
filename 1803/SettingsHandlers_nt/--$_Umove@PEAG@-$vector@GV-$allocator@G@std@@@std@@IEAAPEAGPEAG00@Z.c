/*
 * XREFs of ??$_Umove@PEAG@?$vector@GV?$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z @ 0x180160BB0
 * Callers:
 *     ??$_Insert@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180051BF4 (--$_Insert@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vecto.c)
 *     ??$_Insert@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG1Uforward_iterator_tag@1@@Z @ 0x18015FAA0 (--$_Insert@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 *     ??$_Insert@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18015FC10 (--$_Insert@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@GV-$.c)
 *     ?_Reallocate@?$vector@GV?$allocator@G@std@@@std@@IEAAX_K@Z @ 0x18016800C (-_Reallocate@-$vector@GV-$allocator@G@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 */

char *__fastcall std::vector<unsigned short>::_Umove<unsigned short *>(
        __int64 a1,
        const void *a2,
        __int64 a3,
        void *a4)
{
  return (char *)memmove_0(a4, a2, 2 * ((a3 - (__int64)a2) >> 1)) + 2 * ((a3 - (__int64)a2) >> 1);
}
