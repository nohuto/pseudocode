/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@std@@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@2@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@0@0PEAU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801C0738
 * Callers:
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1801C07D8 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x1801C0E00 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Windows::Data::Input::RadialControllerTool>>>,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
        struct Windows::Data::Input::RadialControllerTool *a1,
        struct Windows::Data::Input::RadialControllerTool *a2,
        Windows::Data::Input::RadialControllerTool *a3)
{
  Windows::Data::Input::RadialControllerTool *v3; // rsi
  Windows::Data::Input::RadialControllerTool *result; // rax
  Windows::Data::Input::RadialControllerTool *i; // rbx
  Windows::Data::Input::RadialControllerTool *v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(v3, a1);
      v3 = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144);
      v8 = v3;
      a1 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a1 + 144);
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    throw;
  }
  return result;
}
