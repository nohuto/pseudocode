/*
 * XREFs of FlsFree @ 0x180080CC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall FlsFree(DWORD dwFlsIndex)
{
  int v1; // eax

  v1 = RtlFlsFree(dwFlsIndex);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
