/*
 * XREFs of ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18024A9E0
 * Callers:
 *     ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18024AE28 (--$_Unguarded_partition@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@Y.c)
 * Callees:
 *     ??$_Med3@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18024A904 (--$_Med3@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic_s.c)
 */

void __fastcall std::_Median<std::wstring *>(std::wstring *_First, std::wstring *_Mid, std::wstring *_Last)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rdi
  std::wstring *v8; // r14
  std::wstring *v9; // rbp

  v5 = _Last - _First;
  if ( v5 <= 40 )
  {
    v8 = _First;
    v9 = _Last;
  }
  else
  {
    v6 = 32 * ((v5 + 1) / 8);
    v7 = ((v5 + 1) / 8) << 6;
    v8 = &_First[v6 / 0x20];
    std::_Med3<std::wstring *>(_First, &_First[v6 / 0x20], (std::wstring *)((char *)_First + v7));
    std::_Med3<std::wstring *>(&_Mid[v6 / 0xFFFFFFFFFFFFFFE0uLL], _Mid, &_Mid[v6 / 0x20]);
    v9 = &_Last[v6 / 0xFFFFFFFFFFFFFFE0uLL];
    std::_Med3<std::wstring *>((std::wstring *)((char *)_Last - v7), &_Last[v6 / 0xFFFFFFFFFFFFFFE0uLL], _Last);
  }
  std::_Med3<std::wstring *>(v8, _Mid, v9);
}
