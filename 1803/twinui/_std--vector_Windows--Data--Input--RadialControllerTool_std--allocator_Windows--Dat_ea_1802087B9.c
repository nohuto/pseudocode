/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$5 @ 0x1802087B9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x1802069E4 (-_Destroy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch_5(
        __int64 a1,
        _QWORD *a2)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
    a1,
    (void **)(a2[42] + 144LL * a2[9]),
    (void **)(144LL * a2[9] + *(_QWORD *)(a2[7] + 8LL)));
  throw;
}
