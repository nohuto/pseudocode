/*
 * XREFs of ?getFileName@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AB538
 * Callers:
 *     _lambda_18dd66dac2d7126feff8f19d5b63ba74_::operator() @ 0x180015CDC (_lambda_18dd66dac2d7126feff8f19d5b63ba74_--operator().c)
 *     _lambda_72cf32c3e7ee54c05ae9e010ab17147a_::operator() @ 0x180019ADC (_lambda_72cf32c3e7ee54c05ae9e010ab17147a_--operator().c)
 *     _lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d_::operator() @ 0x18001A184 (_lambda_dc9b8d7b8eff1a34a2e5e0e9e5b9b37d_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char *__fastcall AutoFindFile::getFileName(__int64 a1, char *a2)
{
  std::wstring::wstring(a2, (_WORD *)(a1 + 120));
  return a2;
}
