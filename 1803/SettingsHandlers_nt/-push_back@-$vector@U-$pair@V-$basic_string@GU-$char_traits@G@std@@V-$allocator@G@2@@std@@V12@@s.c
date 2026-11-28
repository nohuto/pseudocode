/*
 * XREFs of ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z @ 0x1800AC950
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18009ED18 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18008A0A8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?_Reserve@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x1800A9CDC (-_Reserve@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@st.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::push_back(__int64 *a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  _QWORD *result; // rax

  v2 = (_QWORD *)a1[1];
  v3 = a2;
  if ( a2 < v2 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = (unsigned __int64)a2 - *a1;
    if ( v2 == (_QWORD *)a1[2] )
    {
      std::vector<std::pair<std::wstring,std::wstring>>::_Reserve((__int64)a1);
      v6 = *a1;
      v2 = (_QWORD *)a1[1];
    }
    v3 = (_QWORD *)(v6 + (v7 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  else if ( v2 == (_QWORD *)a1[2] )
  {
    std::vector<std::pair<std::wstring,std::wstring>>::_Reserve((__int64)a1);
    v2 = (_QWORD *)a1[1];
  }
  std::wstring::wstring(v2, v3);
  result = std::wstring::wstring(v2 + 4, v3 + 4);
  a1[1] += 64LL;
  return result;
}
