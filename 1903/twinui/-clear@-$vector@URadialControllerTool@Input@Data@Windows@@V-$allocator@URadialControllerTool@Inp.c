/*
 * XREFs of ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x1802979FC
 * Callers:
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x180298B38 (-erase@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180299630 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18028EFD4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::clear(
        std::vector<Windows::Data::Input::RadialControllerTool> *this)
{
  Windows::Data::Input::RadialControllerTool *Mylast; // rsi
  Windows::Data::Input::RadialControllerTool *Myfirst; // rbx

  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  if ( this->_Myfirst != Mylast )
  {
    do
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(Myfirst++);
    while ( Myfirst != Mylast );
    Myfirst = this->_Myfirst;
  }
  this->_Mylast = Myfirst;
}
