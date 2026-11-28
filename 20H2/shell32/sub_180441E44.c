/*
 * XREFs of sub_180441E44 @ 0x180441E44
 * Callers:
 *     sub_180440158 @ 0x180440158 (sub_180440158.c)
 *     sub_180441A00 @ 0x180441A00 (sub_180441A00.c)
 *     sub_180441F58 @ 0x180441F58 (sub_180441F58.c)
 *     sub_1804443AC @ 0x1804443AC (sub_1804443AC.c)
 * Callees:
 *     sub_180441EE0 @ 0x180441EE0 (sub_180441EE0.c)
 *     sub_180445268 @ 0x180445268 (sub_180445268.c)
 */

int __fastcall sub_180441E44(__int64 a1, const WCHAR *a2, int a3)
{
  int result; // eax

  sub_180445268();
  if ( (a3 & 0x10) != 0 )
  {
    result = RemoveDirectoryW(a2);
    if ( !result && (a3 & 1) != 0 )
    {
      SetFileAttributesW(a2, a3 & 0xFFFFFFFE);
      return RemoveDirectoryW(a2);
    }
  }
  else
  {
    result = DeleteFileW(a2);
    if ( !result && (a3 & 1) != 0 )
    {
      SetFileAttributesW(a2, a3 & 0xFFFFFFFE);
      return sub_180441EE0(a2);
    }
  }
  return result;
}
