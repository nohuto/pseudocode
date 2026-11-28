/*
 * XREFs of lstrcmpA @ 0x1800EB160
 * Callers:
 *     _StrCmpNA @ 0x1800043E0 (_StrCmpNA.c)
 *     UrlCompareA @ 0x1800AB2A0 (UrlCompareA.c)
 * Callees:
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 */

int __stdcall lstrcmpA(LPCSTR lpString1, LPCSTR lpString2)
{
  const CHAR *v3; // rsi
  int v4; // eax
  int v5; // ebx
  const CHAR *v6; // rdi
  CHAR v7; // al

  v3 = lpString1;
  v4 = CompareStringA(0x400u, 0x40000000u, lpString1, -1, lpString2, -1);
  v5 = 0;
  if ( v4 )
    return v4 - 2;
  v4 = CompareStringA(0x800u, 0x40000000u, v3, -1, lpString2, -1);
  if ( v4 )
    return v4 - 2;
  if ( !v3 )
    return -(lpString2 != 0LL);
  if ( !lpString2 )
    return 1;
  v6 = (const CHAR *)(lpString2 - v3);
  while ( 1 )
  {
    v7 = *v3;
    if ( *v3 != v6[(_QWORD)v3] )
      break;
    ++v3;
    if ( !v7 )
      return v5;
  }
  return *v3 < (unsigned int)v6[(_QWORD)v3] ? -1 : 1;
}
