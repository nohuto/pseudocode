/*
 * XREFs of ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x18025FC88
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$2 @ 0x180261A46 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_180261A46.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$3 @ 0x180261ADF (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_180261ADF.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180259740 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(__int64 a1, void **a2, void **a3)
{
  void **v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v4);
      v4 += 18;
    }
    while ( v4 != a3 );
  }
}
