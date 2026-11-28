/*
 * XREFs of ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x18019B0E8
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$2 @ 0x180258E99 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_180258E99.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$3 @ 0x180258F1F (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_180258F1F.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18019C404 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
        __int64 a1,
        Windows::Data::Input::RadialControllerTool *a2,
        Windows::Data::Input::RadialControllerTool *a3)
{
  Windows::Data::Input::RadialControllerTool *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v4);
      v4 = (Windows::Data::Input::RadialControllerTool *)((char *)v4 + 144);
    }
    while ( v4 != a3 );
  }
}
