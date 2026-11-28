/*
 * XREFs of ??$_Floating_to_wstring@N@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEB_WN@Z @ 0x180209F00
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x18020D4E0 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800B8720 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     swprintf_s @ 0x180164AEC (swprintf_s.c)
 *     _scwprintf @ 0x180164B44 (_scwprintf.c)
 */

wchar_t *__fastcall std::_Floating_to_wstring<double>(wchar_t *a1, __int64 a2, double a3)
{
  unsigned __int64 v4; // rdi
  wchar_t *v5; // rcx

  v4 = scwprintf(L"%f", a3);
  std::wstring::wstring((__int64)a1, v4, 0);
  v5 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v5 = *(wchar_t **)a1;
  swprintf_s(v5, v4 + 1, L"%f", a3);
  return a1;
}
