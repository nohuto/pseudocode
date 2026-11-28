/*
 * XREFs of ??$resize_list@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@I@Z @ 0x18028D030
 * Callers:
 *     ??$DeserializeElements@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x1802889C0 (--$DeserializeElements@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialC.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18028EFD4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x180296AC0 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ?erase@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@0@Z @ 0x180298B38 (-erase@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::resize_list<std::vector<Windows::Data::Input::RadialControllerTool>>(
        std::vector<Windows::Data::Input::RadialControllerTool> *list,
        unsigned int size)
{
  signed __int64 v3; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > > result; // [rsp+30h] [rbp-59h] BYREF
  __int64 v5; // [rsp+38h] [rbp-51h]
  Windows::Data::Input::RadialControllerTool _Val; // [rsp+40h] [rbp-49h] BYREF

  v5 = -2LL;
  _Val.toolId = 256;
  _Val.iconText._Myres = 7LL;
  _Val.iconText._Mysize = 0LL;
  _Val.iconText._Bx._Buf[0] = 0;
  _Val.displayName._Myres = 7LL;
  _Val.displayName._Mysize = 0LL;
  _Val.displayName._Bx._Buf[0] = 0;
  memset(&_Val.virtualKeyActions, 0, sizeof(_Val.virtualKeyActions));
  v3 = (char *)list->_Mylast - (char *)list->_Myfirst;
  if ( size >= (unsigned __int64)(v3 / 144) )
  {
    if ( size > (unsigned __int64)(v3 / 144) )
      std::vector<Windows::Data::Input::RadialControllerTool>::_Insert_n(
        list,
        &result,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > >)list->_Mylast,
        size - v3 / 144,
        &_Val);
  }
  else
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::erase(
      list,
      &result,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > >)&list->_Myfirst[size],
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool> > >)list->_Mylast);
  }
  Windows::Data::Input::RadialControllerTool::~RadialControllerTool(&_Val);
}
