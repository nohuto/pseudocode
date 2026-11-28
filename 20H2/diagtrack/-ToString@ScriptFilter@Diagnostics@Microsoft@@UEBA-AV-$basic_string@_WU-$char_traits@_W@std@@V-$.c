/*
 * XREFs of ?ToString@ScriptFilter@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180207E40
 * Callers:
 *     _lambda_b3da432096a7dc6bfad7536052e0e580_::operator() @ 0x180206510 (_lambda_b3da432096a7dc6bfad7536052e0e580_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char **__fastcall Microsoft::Diagnostics::ScriptFilter::ToString(__int64 a1, char **a2, __int64 a3, __int64 a4)
{
  std::wstring::wstring(a2, L"ScriptFilter", a3, a4);
  return a2;
}
