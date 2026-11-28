/*
 * XREFs of ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x1801EBFA0
 * Callers:
 *     ?GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801EB570 (-GetVectorFromHString@@YAJPEAUHSTRING__@@PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180034328 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180034328.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall WstringContainerFromDelimitedString<std::vector<std::wstring>>(__int64 *a1, _WORD *a2)
{
  _WORD *v3; // rcx
  _WORD *v4; // rbx
  _WORD *v5; // rdi
  void *v7[3]; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int64 v8; // [rsp+50h] [rbp-18h]

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( *((_QWORD *)a2 + 3) < 8uLL )
    v3 = a2;
  else
    v3 = *(_WORD **)a2;
  v4 = &v3[*((_QWORD *)a2 + 2)];
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(_WORD **)a2;
  while ( a2 != v4 )
  {
    v5 = a2;
    do
    {
      if ( *v5 == 59 )
        break;
      ++v5;
    }
    while ( v5 != v4 );
    if ( a2 != v5 )
    {
      v8 = 7LL;
      v7[2] = 0LL;
      LOWORD(v7[0]) = 0;
      std::wstring::assign(v7, (char *)a2, v5 - a2);
      std::vector<std::wstring>::push_back(a1, v7);
      if ( v8 >= 8 )
        operator delete(v7[0]);
    }
    if ( v5 == v4 )
      break;
    a2 = v5 + 1;
  }
  return a1;
}
