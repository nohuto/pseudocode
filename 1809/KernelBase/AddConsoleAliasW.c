/*
 * XREFs of AddConsoleAliasW @ 0x1800F3610
 * Callers:
 *     <none>
 * Callees:
 *     AddConsoleAliasInternal @ 0x1800F34FC (AddConsoleAliasInternal.c)
 */

BOOL __stdcall AddConsoleAliasW(LPWSTR Source, LPWSTR Target, LPWSTR ExeName)
{
  __int64 v3; // r9
  __int64 v6; // rdx
  __int16 v7; // dx
  __int64 v8; // r9

  v3 = -1LL;
  if ( Source )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( Source[v6] );
    v7 = 2 * v6;
  }
  else
  {
    v7 = 0;
  }
  if ( (unsigned __int64)Target - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    Target = 0LL;
    v8 = 0LL;
  }
  else
  {
    do
      ++v3;
    while ( Target[v3] );
    v8 = (unsigned int)(2 * v3);
  }
  return AddConsoleAliasInternal((__int64)Source, v7, (__int64)Target, v8, (__int64)ExeName, 1);
}
