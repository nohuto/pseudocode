/*
 * XREFs of GetConsoleAliasW @ 0x1800BBB10
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleAliasInternal @ 0x1800BBA18 (GetConsoleAliasInternal.c)
 */

DWORD __stdcall GetConsoleAliasW(LPWSTR Source, LPWSTR TargetBuffer, DWORD TargetBufferLength, LPWSTR ExeName)
{
  __int64 v4; // rax
  __int16 v5; // ax

  if ( Source )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Source[v4] );
    v5 = 2 * v4;
  }
  else
  {
    v5 = 0;
  }
  return GetConsoleAliasInternal((__int64)Source, v5, (__int64)TargetBuffer, TargetBufferLength, (__int64)ExeName, 1);
}
