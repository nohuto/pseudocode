/*
 * XREFs of _std::_Uninit_move_Windows::Data::Input::RadialControllerTool_____ptr64_Windows::Data::Input::RadialControllerTool_____ptr64_std::allocator_Windows::Data::Input::RadialControllerTool__Windows::Data::Input::RadialControllerTool__::_1_::catch$1 @ 0x1801FE5DA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180200990 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_move_Windows::Data::Input::RadialControllerTool_____ptr64_Windows::Data::Input::RadialControllerTool_____ptr64_std::allocator_Windows::Data::Input::RadialControllerTool__Windows::Data::Input::RadialControllerTool__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  Windows::Data::Input::RadialControllerTool *i; // rbx

  for ( i = *(Windows::Data::Input::RadialControllerTool **)(a2 + 88);
        i != *(Windows::Data::Input::RadialControllerTool **)(a2 + 80);
        i = (Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
  {
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  }
  throw;
}
