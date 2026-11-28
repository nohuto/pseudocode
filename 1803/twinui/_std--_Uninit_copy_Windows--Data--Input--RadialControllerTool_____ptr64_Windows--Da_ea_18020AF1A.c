/*
 * XREFs of _std::_Uninit_copy_Windows::Data::Input::RadialControllerTool_____ptr64_Windows::Data::Input::RadialControllerTool_____ptr64_std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::catch$2 @ 0x18020AF1A
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180200990 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_Windows::Data::Input::RadialControllerTool_____ptr64_Windows::Data::Input::RadialControllerTool_____ptr64_std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx

  for ( i = *(void ***)(a2 + 104); i != *(void ***)(a2 + 96); i += 18 )
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  throw;
}
