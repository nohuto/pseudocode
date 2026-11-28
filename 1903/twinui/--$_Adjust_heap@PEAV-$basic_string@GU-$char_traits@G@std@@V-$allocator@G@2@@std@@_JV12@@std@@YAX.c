/*
 * XREFs of ??$_Adjust_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@_J1$$QEAV10@@Z @ 0x180249E9C
 * Callers:
 *     ??$_Make_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_JV12@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0PEA_J0@Z @ 0x18024A85C (--$_Make_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_JV12@@std@@YAXPE.c)
 *     ??$_Sort_heap@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18024AD74 (--$_Sort_heap@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$ba.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180203B1C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

void __fastcall std::_Adjust_heap<std::wstring *,__int64,std::wstring>(
        std::wstring *_First,
        __int64 _Hole,
        __int64 _Bottom,
        std::wstring *_Val)
{
  __int64 v4; // r14
  __int64 i; // rdi
  __int64 v10; // rbx
  __int64 v11; // rbx

  v4 = 2 * _Hole + 2;
  for ( i = _Hole; v4 < _Bottom; i = v10 )
  {
    v10 = v4 - 1;
    if ( (int)std::wstring::compare(&_First[v4], &_First[v4 - 1]) >= 0 )
      v10 = v4;
    std::wstring::assign(&_First[i], &_First[v10]);
    v4 = 2 * v10 + 2;
  }
  if ( v4 == _Bottom )
  {
    std::wstring::assign(&_First[i], &_First[_Bottom - 1]);
    i = _Bottom - 1;
  }
  if ( _Hole < i )
  {
    do
    {
      v11 = (i - 1) / 2;
      if ( (int)std::wstring::compare(&_First[v11], _Val) >= 0 )
        break;
      std::wstring::assign(&_First[i], &_First[(i - 1) / 2]);
      i = (i - 1) / 2;
    }
    while ( _Hole < v11 );
  }
  std::wstring::assign(&_First[i], _Val);
}
