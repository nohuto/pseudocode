/*
 * XREFs of wil::details::lambda_call__lambda_0a4d032a4904fe10c0c6e0476a281e78___::_lambda_call__lambda_0a4d032a4904fe10c0c6e0476a281e78___ @ 0x18024B944
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName_::_1_::dtor$2 @ 0x18024CF5B (_Microsoft--Diagnostics--Utils--FileSystem--FindSystemPartitionVolumeName_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call__lambda_0a4d032a4904fe10c0c6e0476a281e78___::_lambda_call__lambda_0a4d032a4904fe10c0c6e0476a281e78___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return FindVolumeClose(**(HANDLE **)a1);
  }
  return result;
}
