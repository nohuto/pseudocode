/*
 * XREFs of ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180186C14
 * Callers:
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x180186A44 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Do_assert_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAX_N@Z @ 0x180186D3C (-_Do_assert_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAX_N@Z.c)
 *     ?_Do_capture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180186E1C (-_Do_capture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Do_noncapture_group@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1801873C8 (-_Do_noncapture_group@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x180185C24 (-_Alternative@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Begin_if@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z @ 0x18018607C (-_Begin_if@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Node_base@2@PEAV32@@Z.c)
 *     ?_End_group@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z @ 0x18018779C (-_End_group@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXPEAV_Node_base@2@@Z.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x180188400 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x180188454 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Disjunction(__int64 a1)
{
  __int64 v1; // r14
  _DWORD *v3; // rax
  __int64 v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 i; // rax
  _DWORD *v12; // [rsp+40h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 72);
  LOBYTE(v3) = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(a1);
  if ( !(_BYTE)v3 )
  {
    if ( *(_DWORD *)(a1 + 124) != 124 )
      return (char)v3;
    v4 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 8LL);
    std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(a1 + 64, v4);
  }
  v3 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Begin_if(a1 + 64, v1);
  v5 = v3;
  while ( *(_DWORD *)(a1 + 124) == 124 )
  {
    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
    if ( !std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(a1) )
    {
      v6 = std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 64, 8LL);
      std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_End_group(a1 + 64, v6);
    }
    v7 = *(_QWORD *)(v1 + 16);
    v8 = *((_QWORD *)v5 + 2);
    *((_QWORD *)v5 + 2) = 0LL;
    v9 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(a1 + 72) = v5;
    *((_QWORD *)v5 + 2) = 0LL;
    *(_QWORD *)(v9 + 16) = v5;
    for ( i = *(_QWORD *)(v7 + 40); i; i = *(_QWORD *)(i + 40) )
      v7 = i;
    v12 = operator new(0x30uLL);
    v12[3] = 0;
    *((_QWORD *)v12 + 3) = 0LL;
    *((_QWORD *)v12 + 5) = 0LL;
    v12[2] = 16;
    *(_QWORD *)v12 = &std::_Node_if::`vftable';
    *((_QWORD *)v12 + 4) = v5;
    *(_QWORD *)(v7 + 40) = v12;
    *((_QWORD *)v12 + 2) = v8;
    v3 = *(_DWORD **)(v7 + 40);
    *(_QWORD *)(v8 + 24) = v3;
  }
  return (char)v3;
}
