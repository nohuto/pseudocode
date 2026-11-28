/*
 * XREFs of ??$_Floating_to_wstring@N@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@PEB_WN@Z @ 0x1801747B4
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x1801796F4 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     swprintf_s @ 0x18000CB74 (swprintf_s.c)
 *     _scwprintf @ 0x18000CBCC (_scwprintf.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180040824 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180045470 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
wchar_t *__fastcall std::_Floating_to_wstring<double>(wchar_t *a1, __int64 a2, double a3)
{
  int v4; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  wchar_t *v7; // rcx
  wchar_t *v8; // rax

  v4 = scwprintf(L"%f", a3);
  v5 = v4;
  v6 = v4 + 1;
  std::wstring::wstring((__int64)a1, v6, 0LL);
  v7 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v7 = *(wchar_t **)a1;
  swprintf_s(v7, v6, L"%f", a3, 1);
  if ( v5 > *((_QWORD *)a1 + 2) )
  {
    std::wstring::append(a1, v5 - *((_QWORD *)a1 + 2), 0LL);
  }
  else
  {
    *((_QWORD *)a1 + 2) = v5;
    v8 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v8 = *(wchar_t **)a1;
    v8[v5] = 0;
  }
  return a1;
}
