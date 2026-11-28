/*
 * XREFs of ?_Buy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA_N_K@Z @ 0x180294A68
 * Callers:
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18028DE08 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180299630 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

char __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Buy(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        unsigned __int64 _Capacity)
{
  unsigned __int64 v4; // rdi
  Windows::Data::Input::RadialControllerTool *v5; // rax

  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  if ( !_Capacity )
    return 0;
  if ( _Capacity > 0x1C71C71C71C71C7LL )
    std::_Xlength_error("vector<T> too long");
  v4 = _Capacity;
  v5 = (Windows::Data::Input::RadialControllerTool *)operator new(144 * _Capacity);
  if ( !v5 )
    std::_Xbad_alloc();
  this->_Myfirst = v5;
  this->_Mylast = v5;
  this->_Myend = &v5[v4];
  return 1;
}
