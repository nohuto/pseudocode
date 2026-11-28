/*
 * XREFs of ??$_Uninit_copy@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18026BBC0
 * Callers:
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18026BEE0 (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18025898C (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninit_copy<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>>(
        struct Windows::Data::Input::RadialControllerTool *a1,
        struct Windows::Data::Input::RadialControllerTool *a2,
        Windows::Data::Input::RadialControllerTool *a3)
{
  Windows::Data::Input::RadialControllerTool *v3; // rbx
  Windows::Data::Input::RadialControllerTool *result; // rax
  void **i; // rbx
  void **v8; // [rsp+50h] [rbp+18h]

  v8 = (void **)a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(v3, a1);
      v3 = (Windows::Data::Input::RadialControllerTool *)((char *)v3 + 144);
      v8 = (void **)v3;
      a1 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a1 + 144);
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( i = (void **)a3; i != v8; i += 18 )
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
    throw;
  }
  return result;
}
