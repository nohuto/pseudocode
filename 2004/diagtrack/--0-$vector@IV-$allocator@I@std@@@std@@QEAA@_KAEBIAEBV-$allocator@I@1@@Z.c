/*
 * XREFs of ??0?$vector@IV?$allocator@I@std@@@std@@QEAA@_KAEBIAEBV?$allocator@I@1@@Z @ 0x1801043B8
 * Callers:
 *     ??0?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$regex_traits@_W@1@PEB_W1W4syntax_option_type@regex_constants@1@@Z @ 0x180102C80 (--0-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAA@AEBV-$regex_traits@_W@1@PEB_W1W4syntax_op.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<unsigned int>::vector<unsigned int>(_QWORD *a1, unsigned __int64 a2, _DWORD *a3)
{
  unsigned __int64 v4; // rsi
  __int64 v6; // rbx
  _QWORD *v7; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = a2;
  a1[2] = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v6 = 4 * a2;
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(4 * a2);
    *a1 = v7;
    a1[1] = v7;
    for ( a1[2] = (char *)v7 + v6; v4; --v4 )
    {
      *(_DWORD *)v7 = *a3;
      v7 = (_QWORD *)((char *)v7 + 4);
    }
    a1[1] = v7;
  }
  return a1;
}
