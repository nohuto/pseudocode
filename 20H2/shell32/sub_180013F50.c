/*
 * XREFs of sub_180013F50 @ 0x180013F50
 * Callers:
 *     sub_180013DD0 @ 0x180013DD0 (sub_180013DD0.c)
 *     sub_180013E90 @ 0x180013E90 (sub_180013E90.c)
 *     sub_1804F33DC @ 0x1804F33DC (sub_1804F33DC.c)
 * Callees:
 *     <none>
 */

__int64 sub_180013F50()
{
  unsigned int v0; // ebx
  HMODULE Library; // rax

  v0 = 0;
  if ( hLibModule )
    return 1;
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  if ( Library && _InterlockedCompareExchange64((volatile signed __int64 *)&hLibModule, (signed __int64)Library, 0LL) )
    FreeLibrary(Library);
  if ( hLibModule )
    return 1;
  return v0;
}
