/*
 * XREFs of ?do_grouping@?$numpunct@G@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ @ 0x180255E10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18003E310 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 */

std::string *__fastcall std::numpunct<unsigned short>::do_grouping(
        std::numpunct<unsigned short> *this,
        std::string *result)
{
  std::string::string(result, (char *)this->_Grouping);
  return result;
}
