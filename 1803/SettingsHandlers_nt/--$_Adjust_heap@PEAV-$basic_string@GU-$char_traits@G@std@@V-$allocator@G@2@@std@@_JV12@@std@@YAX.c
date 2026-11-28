/*
 * XREFs of ??$_Adjust_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@@Z @ 0x18004D164
 * Callers:
 *     ??$_Sort@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0_J@Z @ 0x18004D8B8 (--$_Sort@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_J@std@@YAXPEAV-$basic.c)
 *     ??$_Sort_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18004DA2C (--$_Sort_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$ba.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x180097D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall std::_Adjust_heap<std::wstring *,__int64,std::wstring>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r14
  __int64 i; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbx

  v4 = 2 * a2 + 2;
  for ( i = a2; v4 < a3; i = v10 )
  {
    v10 = v4 - 1;
    if ( (int)std::wstring::compare(a1 + 32 * v4, a1 + 32 * v4 - 32) >= 0 )
      v10 = v4;
    std::wstring::assign(a1 + 32 * i, a1 + 32 * v10);
    v4 = 2 * v10 + 2;
  }
  if ( v4 == a3 )
  {
    std::wstring::assign(a1 + 32 * i, 32 * a3 + a1 - 32);
    i = a3 - 1;
  }
  if ( a2 < i )
  {
    do
    {
      v11 = (i - 1) / 2;
      if ( (int)std::wstring::compare(a1 + 32 * v11, a4) >= 0 )
        break;
      std::wstring::assign(a1 + 32 * i, a1 + 32 * ((i - 1) / 2));
      i = (i - 1) / 2;
    }
    while ( a2 < v11 );
  }
  return std::wstring::assign(a1 + 32 * i, a4);
}
