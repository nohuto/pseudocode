/*
 * XREFs of wil::details::lambda_call__lambda_5e1a86569af25ced49082c4c12b185b6___::_lambda_call__lambda_5e1a86569af25ced49082c4c12b185b6___ @ 0x1800FA71C
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath_::_1_::dtor$1 @ 0x1800FC701 (_Microsoft--Diagnostics--AppIdMetadata--GetPicProgramIdFromPath_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$4 @ 0x18016D409 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallFileFunction_::_1_::dtor$1 @ 0x18017E62D (_Microsoft--Diagnostics--FilterFunction--CallFileFunction_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML_::_1_::dtor$5 @ 0x180256FD7 (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteSingleFileInfoToXML_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_5e1a86569af25ced49082c4c12b185b6___::_lambda_call__lambda_5e1a86569af25ced49082c4c12b185b6___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return PicFreeFileInfo(**(_QWORD **)a1);
  }
  return result;
}
