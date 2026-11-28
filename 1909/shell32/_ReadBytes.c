/*
 * XREFs of _ReadBytes @ 0x180399FBC
 * Callers:
 *     ?Load@CFONProps@@UEAAJPEBG@Z @ 0x180399D90 (-Load@CFONProps@@UEAAJPEBG@Z.c)
 *     ?_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z @ 0x18039A024 (-_ReadFontDirEntry@CFONProps@@AEAAJPEAXKK@Z.c)
 *     ?_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z @ 0x18039A1BC (-_ReadResourceTableEntry@CFONProps@@AEAAJPEAXG@Z.c)
 *     ?_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z @ 0x18039A350 (-_ReadResourceTables@CFONProps@@AEAAJPEAXK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall ReadBytes(void *a1, void *a2, DWORD a3)
{
  unsigned int v3; // ebx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( !ReadFile(a1, a2, a3, &NumberOfBytesRead, 0LL) || NumberOfBytesRead != a3 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
