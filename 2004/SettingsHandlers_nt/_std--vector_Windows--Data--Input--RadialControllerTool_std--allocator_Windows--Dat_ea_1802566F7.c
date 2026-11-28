/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$3 @ 0x1802566F7
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x180199268 (-_Destroy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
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
