/*
 * XREFs of SHELL32_714 @ 0x18010A510
 * Callers:
 *     SHELL32_713 @ 0x18023AE30 (SHELL32_713.c)
 * Callees:
 *     sub_18010A550 @ 0x18010A550 (sub_18010A550.c)
 */

__int64 __fastcall SHELL32_714(const WCHAR *a1)
{
  DWORD FileAttributesW; // eax
  __int64 v3; // rcx
  bool v4; // cf
  __int64 result; // rax

  FileAttributesW = GetFileAttributesW(a1);
  if ( FileAttributesW == -1 )
  {
    LOBYTE(result) = 0;
  }
  else
  {
    v4 = (FileAttributesW & 0x100) != 0;
    result = 1LL;
    if ( v4 )
      return result;
  }
  LOBYTE(v3) = result;
  return sub_18010A550(v3, a1);
}
