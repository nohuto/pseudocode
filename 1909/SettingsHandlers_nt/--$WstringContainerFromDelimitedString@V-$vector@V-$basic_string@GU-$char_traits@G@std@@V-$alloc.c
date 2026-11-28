/*
 * XREFs of ??$WstringContainerFromDelimitedString@V?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@G@Z @ 0x18008DDE0
 * Callers:
 *     ?VectorFromDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBGG@Z @ 0x18008E450 (-VectorFromDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800D26F4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18012CDF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$_String_const_iterator@V.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall WstringContainerFromDelimitedString<std::vector<std::wstring>>(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rcx
  _WORD *v4; // rbx
  _WORD *v5; // rdi
  __int64 v6; // rdx
  void *v8[4]; // [rsp+38h] [rbp-30h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2[3] < 8uLL )
    v3 = a2;
  else
    v3 = (_QWORD *)*a2;
  v4 = (_WORD *)v3 + a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  while ( a2 != (_QWORD *)v4 )
  {
    v5 = a2;
    do
    {
      if ( *v5 == 59 )
        break;
      ++v5;
    }
    while ( v5 != v4 );
    if ( a2 != (_QWORD *)v5 )
    {
      v6 = std::wstring::wstring(v8, a2, v5);
      std::vector<std::wstring>::push_back(a1, v6);
      std::wstring::~wstring(v8);
    }
    a2 = v5;
    if ( v5 != v4 )
      a2 = v5 + 1;
  }
  return a1;
}
