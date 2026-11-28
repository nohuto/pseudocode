/*
 * XREFs of ?do_truename@?$numpunct@D@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x18019C030
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180057574 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 */

_QWORD *__fastcall std::numpunct<char>::do_truename(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  std::string::string(a2, *(_BYTE **)(a1 + 40), a3, a4);
  return a2;
}
