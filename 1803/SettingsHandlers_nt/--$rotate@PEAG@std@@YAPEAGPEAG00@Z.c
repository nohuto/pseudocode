/*
 * XREFs of ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x180161220
 * Callers:
 *     ??$_Insert@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x180051BF4 (--$_Insert@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vecto.c)
 *     ??$_Insert@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG1Uforward_iterator_tag@1@@Z @ 0x18015FAA0 (--$_Insert@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 *     ??$_Insert@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18015FC10 (--$_Insert@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@GV-$.c)
 * Callees:
 *     ??$_Rotate@PEAG_JG@std@@YAXPEAG00PEA_J0@Z @ 0x18016087C (--$_Rotate@PEAG_JG@std@@YAXPEAG00PEA_J0@Z.c)
 */

_WORD *__fastcall std::rotate<unsigned short *>(_WORD *a1, __int64 a2, _WORD *a3)
{
  if ( a1 != (_WORD *)a2 && (_WORD *)a2 != a3 )
    std::_Rotate<unsigned short *,__int64,unsigned short>(a1, a2, a3);
  return &a1[((__int64)a3 - a2) >> 1];
}
