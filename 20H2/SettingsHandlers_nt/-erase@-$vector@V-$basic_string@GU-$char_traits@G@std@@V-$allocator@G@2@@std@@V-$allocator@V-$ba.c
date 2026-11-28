/*
 * XREFs of ?erase@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@0@Z @ 0x1800D5894
 * Callers:
 *     ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800DEF9C (-RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV-$vecto.c)
 * Callees:
 *     ?clear@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x1800D5950 (-clear@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$_Move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00@Z @ 0x1800D6984 (--$_Move@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAV12@@std@@YAPEAV-$b.c)
 */

_QWORD *__fastcall std::vector<std::wstring>::erase(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rbp
  __int64 i; // rdi
  _QWORD *result; // rax

  if ( a3 == *a1 && a4 == a1[1] )
  {
    std::vector<std::wstring>::clear();
  }
  else if ( a3 != a4 )
  {
    v7 = std::_Move<std::wstring *,std::wstring *>(a4, a1[1]);
    v8 = a1[1];
    v9 = v7;
    for ( i = v7; i != v8; i += 32LL )
    {
      if ( *(_QWORD *)(i + 24) >= 8uLL )
        operator delete(*(void **)i);
      *(_QWORD *)(i + 24) = 7LL;
      *(_QWORD *)(i + 16) = 0LL;
      *(_WORD *)i = 0;
    }
    a1[1] = v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
