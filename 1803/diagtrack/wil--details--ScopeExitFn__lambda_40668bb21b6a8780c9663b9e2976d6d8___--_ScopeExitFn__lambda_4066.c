/*
 * XREFs of wil::details::ScopeExitFn__lambda_40668bb21b6a8780c9663b9e2976d6d8___::_ScopeExitFn__lambda_40668bb21b6a8780c9663b9e2976d6d8___ @ 0x1800D239C
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath_::_1_::dtor$2 @ 0x1800D3FEF (_Microsoft--Diagnostics--AppIdMetadata--GetPicProgramIdFromPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::PicFileInfoFilterDef::IsSatisfied_::_1_::dtor$4 @ 0x180122F96 (_Microsoft--Diagnostics--PicFileInfoFilterDef--IsSatisfied_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallFileFunction_::_1_::dtor$1 @ 0x1801307FF (_Microsoft--Diagnostics--FilterFunction--CallFileFunction_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML_::_1_::dtor$2 @ 0x1801EDE76 (_Microsoft--Diagnostics--GetFileInfoActionDef--WriteSingleFileInfoToXML_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_40668bb21b6a8780c9663b9e2976d6d8___::_ScopeExitFn__lambda_40668bb21b6a8780c9663b9e2976d6d8___(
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
