/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DB4
 * Callers:
 *     _lambda_31093dba187c293ed48ad2336e0c9f3f_::operator() @ 0x18000F800 (_lambda_31093dba187c293ed48ad2336e0c9f3f_--operator().c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

char *__fastcall AutoFindFile::getFileName(__int64 a1, char *a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
