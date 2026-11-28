/*
 * XREFs of PathIsURLW @ 0x1800264A0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004BFBC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ParseURLW @ 0x180024430 (ParseURLW.c)
 */

BOOL __stdcall PathIsURLW(LPCWSTR pszPath)
{
  BOOL v1; // ebx
  PARSEDURLW ppu; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0;
  if ( !pszPath )
    return 0;
  ppu.cbSize = 40;
  LOBYTE(v1) = ParseURLW(pszPath, &ppu) >= 0;
  return v1;
}
