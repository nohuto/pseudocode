/*
 * XREFs of PathFileExists @ 0x1801C8040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PathFileExists(__int64 a1)
{
  if ( (unsigned int)IsAppCompatModeEnabled(8LL) )
    return PathFileExistsAndAttributesA(a1, 0LL);
  else
    return PathFileExistsAndAttributesW(a1, 0LL);
}
