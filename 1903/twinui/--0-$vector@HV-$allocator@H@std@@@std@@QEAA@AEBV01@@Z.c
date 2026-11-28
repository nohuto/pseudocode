/*
 * XREFs of ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x18028DD80
 * Callers:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18028E270 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 * Callees:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@PEAHV?$allocator@H@2@@std@@YAPEAHV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0PEAHAEAU?$_Wrap_alloc@V?$allocator@H@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18028C7B8 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@PEA.c)
 *     ?_Buy@?$vector@IV?$allocator@I@std@@@std@@IEAA_N_K@Z @ 0x1802949EC (-_Buy@-$vector@IV-$allocator@I@std@@@std@@IEAA_N_K@Z.c)
 */

void __fastcall std::vector<int>::vector<int>(std::vector<int> *this, const std::vector<int> *_Right)
{
  bool v4; // al
  std::_Wrap_alloc<std::allocator<int> > *v5; // r9

  this->_Myfirst = 0LL;
  this->_Mylast = 0LL;
  this->_Myend = 0LL;
  v4 = std::vector<unsigned int>::_Buy((std::vector<unsigned int> *)this, _Right->_Mylast - _Right->_Myfirst);
  try
  {
    if ( v4 )
      this->_Mylast = std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,int *,std::allocator<int>>(
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)_Right->_Myfirst,
                        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int> > >)_Right->_Mylast,
                        this->_Myfirst,
                        v5);
  }
  catch ( ... )
  {
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
    throw;
  }
}
