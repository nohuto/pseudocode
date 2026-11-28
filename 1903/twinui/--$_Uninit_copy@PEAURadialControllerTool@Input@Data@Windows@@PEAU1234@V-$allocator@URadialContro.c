/*
 * XREFs of ??$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802992FC
 * Callers:
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180299630 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18028E270 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
        Windows::Data::Input::RadialControllerTool *_First,
        Windows::Data::Input::RadialControllerTool *_Last,
        Windows::Data::Input::RadialControllerTool *_Dest,
        std::_Wrap_alloc<std::allocator<Windows::Data::Input::RadialControllerTool> > *a4,
        std::_Nonscalar_ptr_iterator_tag _Last_0)
{
  Windows::Data::Input::RadialControllerTool *v5; // rbx
  Windows::Data::Input::RadialControllerTool *result; // rax
  Windows::Data::Input::RadialControllerTool *i; // rbx
  Windows::Data::Input::RadialControllerTool *v10; // [rsp+50h] [rbp+18h]

  v10 = _Dest;
  v5 = _Dest;
  try
  {
    while ( _First != _Last )
    {
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(v5++, _First);
      v10 = v5;
      ++_First;
    }
    result = v5;
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v10; ++i )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    throw;
  }
  return result;
}
