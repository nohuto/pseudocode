/*
 * XREFs of PathIsURLA @ 0x1800D58F0
 * Callers:
 *     <none>
 * Callees:
 *     ParseURLA @ 0x1800C17D0 (ParseURLA.c)
 */

BOOL __stdcall PathIsURLA(LPCSTR pszPath)
{
  BOOL v1; // ebx
  PARSEDURLA ppu; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  if ( !pszPath )
    return 0;
  ppu.cbSize = 40;
  LOBYTE(v1) = ParseURLA(pszPath, &ppu) >= 0;
  return v1;
}
