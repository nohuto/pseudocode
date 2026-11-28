/*
 * XREFs of ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x1802A03E4
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$2 @ 0x1802A1EA5 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802A1EA5.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$3 @ 0x1802A1F38 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802A1F38.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180299F6C (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
        std::vector<Windows::Data::Input::RadialControllerTool> *this,
        Windows::Data::Input::RadialControllerTool *_First,
        Windows::Data::Input::RadialControllerTool *_Last)
{
  Windows::Data::Input::RadialControllerTool *v4; // rbx

  if ( _First != _Last )
  {
    v4 = _First;
    do
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v4++);
    while ( v4 != _Last );
  }
}
