/*
 * XREFs of ??1?$lambda_call@V_lambda_0a4d032a4904fe10c0c6e0476a281e78_@@@details@wil@@QEAA@XZ @ 0x180271E10
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName_::_1_::dtor$2 @ 0x1802C915F (_Microsoft--Diagnostics--Utils--FileSystem--FindSystemPartitionVolumeName_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call<_lambda_0a4d032a4904fe10c0c6e0476a281e78_>::~lambda_call<_lambda_0a4d032a4904fe10c0c6e0476a281e78_>(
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
