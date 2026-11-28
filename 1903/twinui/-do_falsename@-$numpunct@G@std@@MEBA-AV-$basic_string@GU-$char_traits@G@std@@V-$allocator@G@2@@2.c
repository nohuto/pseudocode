/*
 * XREFs of ?do_falsename@?$numpunct@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18021E810
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180053B00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

std::wstring *__fastcall std::numpunct<unsigned short>::do_falsename(
        std::numpunct<unsigned short> *this,
        std::wstring *result)
{
  std::wstring::wstring(result, this->_Falsename);
  return result;
}
