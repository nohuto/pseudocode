/*
 * XREFs of ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x180111038
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180111120 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ResultStringSize(const wchar_t *psz)
{
  __int64 v2; // rax

  if ( !psz )
    return 2LL;
  v2 = -1LL;
  do
    ++v2;
  while ( psz[v2] );
  return 2 * v2 + 2;
}
