/*
 * XREFs of ??$_Adjust_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@@Z @ 0x180224B5C
 * Callers:
 *     ??$_Make_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0PEA_J0@Z @ 0x1802253D4 (--$_Make_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAXPE.c)
 *     ??$_Sort_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1802258F8 (--$_Sort_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$ba.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180174A74 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801E6FD4 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

void **__fastcall std::_Adjust_heap<std::wstring *,__int64,std::wstring>(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  __int64 v4; // rbp
  __int64 i; // r11
  __int64 v10; // r11
  __int64 v11; // rbx
  __int64 v12; // rbx

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; i = v11 )
  {
    v11 = v4 - 1;
    if ( (int)std::wstring::compare((_QWORD *)(a1 + 32 * v4), (_QWORD *)(a1 + 32 * v4 - 32)) >= 0 )
      v11 = v4;
    std::wstring::assign((void **)(a1 + 32 * v10), (void **)(a1 + 32 * v11));
    v4 = 2 * v11 + 2;
  }
  if ( v4 == a3 )
  {
    std::wstring::assign((void **)(a1 + 32 * i), (void **)(32 * a3 + a1 - 32));
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v12 = (i - 1) / 2;
      if ( (int)std::wstring::compare((_QWORD *)(a1 + 32 * v12), a4) >= 0 )
        break;
      std::wstring::assign((void **)(a1 + 32 * i), (void **)(a1 + 32 * v12));
      i = v12;
    }
    while ( a2 < v12 );
  }
  return std::wstring::assign((void **)(a1 + 32 * i), a4);
}
