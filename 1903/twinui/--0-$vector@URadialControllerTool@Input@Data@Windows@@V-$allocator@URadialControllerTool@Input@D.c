/*
 * XREFs of ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18028DE08
 * Callers:
 *     ??$_Buynode@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@1@@Z @ 0x18028A8E0 (--$_Buynode@AEAU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vect.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@2@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@0@0PEAU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028C800 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@URadialControllerTool@.c)
 *     ?_Buy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA_N_K@Z @ 0x180294A68 (-_Buy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inpu.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        const std::vector<Windows::Data::Input::RadialControllerTool> *_Right)
{
  bool v4; // al
  std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *v5; // r9
  std::_Nonscalar_ptr_iterator_tag v6; // [rsp+20h] [rbp-28h]

  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  v4 = std::vector<Windows::Data::Input::RadialControllerTool>::_Buy(this, _Right->_Mylast - _Right->_Myfirst);
  try
  {
    if ( v4 )
      this->_Mylast = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool>>>,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > >)_Right->_Myfirst,
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > >)_Right->_Mylast,
                        this->_Myfirst,
                        v5,
                        v6);
  }
  catch ( ... )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(this);
    throw;
  }
}
