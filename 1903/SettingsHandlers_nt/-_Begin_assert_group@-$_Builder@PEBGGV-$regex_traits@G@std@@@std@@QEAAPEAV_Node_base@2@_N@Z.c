/*
 * XREFs of ?_Begin_assert_group@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@QEAAPEAV_Node_base@2@_N@Z @ 0x18012E310
 * Callers:
 *     ?_Do_assert_group@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAX_N@Z @ 0x18012EF7C (-_Do_assert_group@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018CF4 (--2@YAPEAX_K@Z.c)
 *     ?_Link_node@?$_Builder@PEBGGV?$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z @ 0x180130544 (-_Link_node@-$_Builder@PEBGGV-$regex_traits@G@std@@@std@@AEAAPEAV_Node_base@2@PEAV32@@Z.c)
 */

_DWORD *__fastcall std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Begin_assert_group(
        __int64 a1,
        unsigned __int8 a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  _DWORD *v6; // r9
  __int64 v7; // r9
  _DWORD *result; // rax

  v4 = operator new(0x28uLL);
  v5 = v4;
  if ( v4 )
  {
    v4[2] = a2 + 10;
    v4[3] = 0;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *(_QWORD *)v4 = &std::_Node_assert::`vftable';
    *((_QWORD *)v4 + 4) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  try
  {
    v6 = operator new(0x20uLL);
    if ( v6 )
    {
      *(_QWORD *)v6 = &pplx::details::_Chore::`vftable';
      v6[2] = 1;
      v6[3] = 0;
      *((_QWORD *)v6 + 2) = 0LL;
      *((_QWORD *)v6 + 3) = 0LL;
    }
    std::_Builder<unsigned short const *,unsigned short,std::regex_traits<unsigned short>>::_Link_node(a1, v5);
    *((_QWORD *)v5 + 4) = v7;
    *(_QWORD *)(v7 + 24) = v5;
    *(_QWORD *)(a1 + 8) = v7;
    result = v5;
  }
  catch ( ... )
  {
    if ( v5 )
      (**(void (__fastcall ***)(_DWORD *, __int64))v5)(v5, 1LL);
    throw;
  }
  return result;
}
