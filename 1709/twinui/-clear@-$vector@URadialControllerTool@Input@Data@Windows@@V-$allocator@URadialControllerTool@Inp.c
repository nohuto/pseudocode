/*
 * XREFs of ?clear@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAXXZ @ 0x1802A2C0C
 * Callers:
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x1802A407C (-erase@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802A49F0 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180299F6C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::clear(
        std::vector<Windows::Data::Input::RadialControllerTool> *this)
{
  Windows::Data::Input::RadialControllerTool *Mylast; // rsi
  Windows::Data::Input::RadialControllerTool *i; // rbx

  Mylast = this->_Mylast;
  for ( i = this->_Myfirst; i != Mylast; ++i )
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  this->_Mylast = this->_Myfirst;
}
