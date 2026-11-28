/*
 * XREFs of ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x18018779C
 * Callers:
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x180186A44 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180186C14 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x180186D3C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180186E1C (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801873C8 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(
        __int64 a1,
        __int64 a2)
{
  int v4; // ebx
  int v5; // eax
  _DWORD *v6; // rax

  if ( *(_DWORD *)(a2 + 8) == 8 )
  {
    v4 = 9;
  }
  else
  {
    v4 = 12;
    if ( *(_DWORD *)(a2 + 8) != 10 )
    {
      v5 = 14;
      if ( *(_DWORD *)(a2 + 8) == 11 )
        v5 = 12;
      v4 = v5;
    }
  }
  v6 = operator new(0x28uLL);
  v6[3] = 0;
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  *(_QWORD *)v6 = &std::_Node_end_group::`vftable';
  v6[2] = v4;
  *((_QWORD *)v6 + 4) = a2;
  return std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Link_node(a1, v6);
}
