/*
 * XREFs of ??$_Med3@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18004D5E8
 * Callers:
 *     ??$_Median@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@00@Z @ 0x18004D6C0 (--$_Median@PEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@YAXPEAV-$basic.c)
 * Callees:
 *     ?_Swap_bx@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXAEAV12@@Z @ 0x1800A9DD4 (-_Swap_bx@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXAEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall std::_Med3<std::wstring *>(void *a1, void *Src, void *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx

  if ( (int)std::wstring::compare(Src, a1) < 0 && Src != a1 )
  {
    std::wstring::_Swap_bx(Src, a1);
    v6 = *((_QWORD *)Src + 2);
    *((_QWORD *)Src + 2) = *((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 2) = v6;
    v7 = *((_QWORD *)Src + 3);
    *((_QWORD *)Src + 3) = *((_QWORD *)a1 + 3);
    *((_QWORD *)a1 + 3) = v7;
  }
  result = std::wstring::compare(a3, Src);
  if ( (int)result < 0 )
  {
    if ( a3 != Src )
    {
      std::wstring::_Swap_bx(a3, Src);
      v9 = *((_QWORD *)a3 + 2);
      *((_QWORD *)a3 + 2) = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = v9;
      v10 = *((_QWORD *)a3 + 3);
      *((_QWORD *)a3 + 3) = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = v10;
    }
    result = std::wstring::compare(Src, a1);
    if ( (int)result < 0 && Src != a1 )
    {
      std::wstring::_Swap_bx(Src, a1);
      v11 = *((_QWORD *)Src + 2);
      *((_QWORD *)Src + 2) = *((_QWORD *)a1 + 2);
      *((_QWORD *)a1 + 2) = v11;
      result = *((_QWORD *)a1 + 3);
      v12 = *((_QWORD *)Src + 3);
      *((_QWORD *)Src + 3) = result;
      *((_QWORD *)a1 + 3) = v12;
    }
  }
  return result;
}
