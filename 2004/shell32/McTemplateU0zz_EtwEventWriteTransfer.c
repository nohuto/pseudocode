/*
 * XREFs of McTemplateU0zz_EtwEventWriteTransfer @ 0x1800BEB90
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800528B4 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1800BE3D8 (TryToResetToRecommendedApp.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0zz_EtwEventWriteTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rcx

  v4 = -1LL;
  if ( a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a3 + 2 * v5) );
  }
  if ( a4 )
  {
    do
      ++v4;
    while ( *(_WORD *)(a4 + 2 * v4) );
  }
  return McGenEventWrite_EtwEventWriteTransfer(L"NULL", a2);
}
