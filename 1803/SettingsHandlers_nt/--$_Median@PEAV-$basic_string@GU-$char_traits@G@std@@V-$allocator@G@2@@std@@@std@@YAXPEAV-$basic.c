/*
 * XREFs of ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18004D6C0
 * Callers:
 *     ??$_Unguarded_partition@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YA?AU?$pair@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@@0@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18004DAD4 (--$_Unguarded_partition@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@Y.c)
 * Callees:
 *     ??$_Med3@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18004D5E8 (--$_Med3@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic_s.c)
 */

__int64 __fastcall std::_Median<std::wstring *>(char *a1, char *a2, char *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  char *v9; // r14
  char *v10; // rbp

  v5 = (a3 - a1) >> 5;
  if ( v5 <= 40 )
  {
    v9 = a1;
    v10 = a3;
  }
  else
  {
    v6 = (v5 + 1) / 8;
    v7 = 32 * v6;
    v8 = v6 << 6;
    v9 = &a1[32 * v6];
    std::_Med3<std::wstring *>(a1, v9, &a1[64 * v6]);
    std::_Med3<std::wstring *>(&a2[-v7], a2, &a2[v7]);
    v10 = &a3[-v7];
    std::_Med3<std::wstring *>(&a3[-v8], &a3[-v7], a3);
  }
  return std::_Med3<std::wstring *>(v9, a2, v10);
}
