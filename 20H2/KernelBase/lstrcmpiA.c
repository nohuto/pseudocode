/*
 * XREFs of lstrcmpiA @ 0x18001CA70
 * Callers:
 *     StrChrIA @ 0x18001C970 (StrChrIA.c)
 *     ChrCmpIA @ 0x1800E7330 (ChrCmpIA.c)
 * Callees:
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 */

int __stdcall lstrcmpiA(LPCSTR lpString1, LPCSTR lpString2)
{
  int v4; // eax

  v4 = CompareStringA(0x400u, 0x40000001u, lpString1, -1, lpString2, -1);
  if ( v4 )
    return v4 - 2;
  v4 = CompareStringA(0x800u, 0x40000001u, lpString1, -1, lpString2, -1);
  if ( v4 )
    return v4 - 2;
  if ( !lpString1 )
    return -(lpString2 != 0LL);
  if ( lpString2 )
    return _stricmp(lpString1, lpString2);
  return 1;
}
