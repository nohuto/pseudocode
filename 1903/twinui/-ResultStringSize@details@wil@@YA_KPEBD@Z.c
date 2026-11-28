/*
 * XREFs of ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x18001C7F4
 * Callers:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x18001C5F4 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180111120 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ResultStringSize(const char *psz)
{
  __int64 v2; // rcx

  if ( !psz )
    return 1LL;
  v2 = -1LL;
  do
    ++v2;
  while ( psz[v2] );
  return v2 + 1;
}
