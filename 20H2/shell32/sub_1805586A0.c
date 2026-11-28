/*
 * XREFs of sub_1805586A0 @ 0x1805586A0
 * Callers:
 *     sub_180019BA4 @ 0x180019BA4 (sub_180019BA4.c)
 *     sub_180558720 @ 0x180558720 (sub_180558720.c)
 * Callees:
 *     <none>
 */

DWORD sub_1805586A0()
{
  signed int LastError; // eax
  DWORD result; // eax
  DWORD v2; // eax

  LastError = GetLastError();
  if ( !LastError )
    LastError = 1;
  if ( LastError > 0 )
  {
    v2 = GetLastError();
    if ( !v2 )
      LOWORD(v2) = 1;
    return (unsigned __int16)v2 | 0x80070000;
  }
  else
  {
    result = GetLastError();
    if ( !result )
      return 1;
  }
  return result;
}
