/*
 * XREFs of ??$_Uninit_fill_n@PEAURadialControllerTool@Input@Data@Windows@@_KU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@_KPEBU1234@AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801B4438
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B4014 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x180198CEC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 */

Windows::Data::Input::RadialControllerTool *__fastcall std::_Uninit_fill_n<Windows::Data::Input::RadialControllerTool *,unsigned __int64,Windows::Data::Input::RadialControllerTool,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        Windows::Data::Input::RadialControllerTool *this,
        __int64 a2,
        void **a3)
{
  Windows::Data::Input::RadialControllerTool *result; // rax
  Windows::Data::Input::RadialControllerTool *v6; // rbx
  void **i; // rbx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF
  void **v9; // [rsp+40h] [rbp+8h]

  result = (Windows::Data::Input::RadialControllerTool *)&retaddr;
  v6 = this;
  while ( a2 )
  {
    try
    {
      result = Windows::Data::Input::RadialControllerTool::RadialControllerTool(v6, a3);
      --a2;
      v6 = (Windows::Data::Input::RadialControllerTool *)((char *)v6 + 144);
      v9 = (void **)v6;
    }
    catch ( ... )
    {
      for ( i = (void **)this; i != v9; i += 18 )
        Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
      throw;
    }
  }
  return result;
}
