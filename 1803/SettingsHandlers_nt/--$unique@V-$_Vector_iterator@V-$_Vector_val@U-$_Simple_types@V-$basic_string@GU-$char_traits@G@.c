/*
 * XREFs of ??$unique@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@0@Z @ 0x18004E080
 * Callers:
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@@Z @ 0x18004E194 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFea.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

_QWORD *__fastcall std::unique<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v6; // rbp
  bool v7; // zf
  __int64 v8; // rsi
  _QWORD *result; // rax

  v3 = a3;
  v4 = a2;
  if ( a2 != a3 )
  {
    v6 = a2 + 32;
    v7 = a2 + 32 == a3;
    while ( !v7 )
    {
      v8 = v6 + 32;
      if ( !(unsigned int)std::wstring::compare(v4, v6) )
      {
        while ( v8 != v3 )
        {
          if ( (unsigned int)std::wstring::compare(v4, v8) )
          {
            v4 += 32LL;
            std::wstring::assign(v4, v8);
          }
          v8 += 32LL;
        }
        v3 = v4 + 32;
        break;
      }
      v4 = v6;
      v7 = v8 == v3;
      v6 += 32LL;
    }
  }
  result = a1;
  *a1 = v3;
  return result;
}
