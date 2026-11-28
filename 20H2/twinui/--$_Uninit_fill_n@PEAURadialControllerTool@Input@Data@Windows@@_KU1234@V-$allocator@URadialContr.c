/*
 * XREFs of ??$_Uninit_fill_n@PEAURadialControllerTool@Input@Data@Windows@@_KU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180258054
 * Callers:
 *     ?_Ufill@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAPEAURadialControllerTool@Input@Data@Windows@@PEAU3456@_KPEBU3456@@Z @ 0x180263028 (-_Ufill@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@In.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x180259BC0 (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

_UNKNOWN **__fastcall std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned __int64,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool *this,
        __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  _UNKNOWN **result; // rax
  Windows::Data::Input::RadialControllerTool *v6; // rbx
  Windows::Data::Input::RadialControllerTool *i; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  Windows::Data::Input::RadialControllerTool *v9; // [rsp+40h] [rbp+8h]

  result = &retaddr;
  v6 = this;
  while ( a2 )
  {
    try
    {
      result = (_UNKNOWN **)Windows::Data::Input::RadialControllerTool::RadialControllerTool(v6, a3);
      --a2;
      v6 = (Windows::Data::Input::RadialControllerTool *)((char *)v6 + 144);
      v9 = v6;
    }
    catch ( ... )
    {
      for ( i = this; i != v9; i = (Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
      throw;
    }
  }
  return result;
}
