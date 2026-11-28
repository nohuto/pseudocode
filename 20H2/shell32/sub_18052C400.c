/*
 * XREFs of sub_18052C400 @ 0x18052C400
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteW @ 0x180109400 (ShellExecuteW.c)
 */

__int64 __fastcall sub_18052C400(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( *(_DWORD *)(a1 + 16) )
    return (unsigned int)-2147024891;
  else
    ShellExecuteW(0LL, 0LL, a2, 0LL, 0LL, 1);
  return v2;
}
