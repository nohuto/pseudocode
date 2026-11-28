/*
 * XREFs of ?do_truename@?$numpunct@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x1800CD730
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

_QWORD *__fastcall std::numpunct<unsigned short>::do_truename(__int64 a1, _QWORD *a2)
{
  std::wstring::wstring(a2, *(_WORD **)(a1 + 40));
  return a2;
}
