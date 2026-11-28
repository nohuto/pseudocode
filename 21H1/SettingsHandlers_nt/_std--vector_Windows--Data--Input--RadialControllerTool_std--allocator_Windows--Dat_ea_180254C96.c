/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$3 @ 0x180254C96
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x180197958 (-_Destroy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
    a1,
    (Windows::Data::Input::RadialControllerTool *)(144LL * a2[9] + a2[42]),
    (Windows::Data::Input::RadialControllerTool *)(*(_QWORD *)(a2[7] + 8LL) + 144LL * a2[9]));
  throw;
}
