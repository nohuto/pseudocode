/*
 * XREFs of ??$insert@PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@QEBE1@Z @ 0x1800CCE54
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXPEBEK@Z @ 0x1800CE464 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXPEBEK@Z.c)
 * Callees:
 *     ??$_Replace_range@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0QEBE1U?$integral_constant@_N$0A@@1@@Z @ 0x1800CCA6C (--$_Replace_range@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@V.c)
 */

_QWORD *__fastcall std::string::insert<unsigned char const *,void>(
        _QWORD *Src,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        _BYTE *a5)
{
  _QWORD *v6; // rbx
  __int64 v7; // rsi

  v6 = Src;
  if ( Src[3] >= 0x10uLL )
    Src = (_QWORD *)*Src;
  v7 = a3 - (_QWORD)Src;
  std::string::_Replace_range<unsigned char const *>(v6, a3, a3, a4, a5);
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  *a2 = (char *)v6 + v7;
  return a2;
}
