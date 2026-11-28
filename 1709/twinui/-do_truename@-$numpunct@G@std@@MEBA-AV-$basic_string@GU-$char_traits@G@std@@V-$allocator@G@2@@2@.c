/*
 * XREFs of ?do_truename@?$numpunct@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1802569A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180197DE8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

std::wstring *__fastcall std::numpunct<unsigned short>::do_truename(
        std::numpunct<unsigned short> *this,
        std::wstring *result)
{
  std::wstring::wstring(result, this->_Truename);
  return result;
}
