/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B2DD8
 * Callers:
 *     _lambda_4200a358dd56afd84043ef0387963948_::operator() @ 0x18001608C (_lambda_4200a358dd56afd84043ef0387963948_--operator().c)
 *     _lambda_e67abf760c375dd8674bc855f1d204af_::operator() @ 0x180016878 (_lambda_e67abf760c375dd8674bc855f1d204af_--operator().c)
 *     _lambda_1104694f8cea972e705ddd813fe9dc72_::operator() @ 0x180021968 (_lambda_1104694f8cea972e705ddd813fe9dc72_--operator().c)
 *     _lambda_d1f23abd9c32341c88fcd27c6cdfb8b0_::operator() @ 0x180022330 (_lambda_d1f23abd9c32341c88fcd27c6cdfb8b0_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char *__fastcall AutoFindFile::getFileName(__int64 a1, char *a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
