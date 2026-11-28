/*
 * XREFs of sub_18028C390 @ 0x18028C390
 * Callers:
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18028C4D8 @ 0x18028C4D8 (sub_18028C4D8.c)
 */

__int64 __fastcall sub_18028C390(const WCHAR *a1, int a2, int a3, int a4, _QWORD *a5)
{
  HMODULE Library; // rdi
  signed int v9; // ebx

  *a5 = 0LL;
  Library = LoadLibraryExW(a1, 0LL, 8u);
  if ( Library || (v9 = sub_180036360(), v9 >= 0) )
  {
    v9 = sub_18028C4D8((_DWORD)Library, a2, a3, a4, (__int64)a5);
    if ( v9 < 0 )
      FreeLibrary(Library);
  }
  return (unsigned int)v9;
}
