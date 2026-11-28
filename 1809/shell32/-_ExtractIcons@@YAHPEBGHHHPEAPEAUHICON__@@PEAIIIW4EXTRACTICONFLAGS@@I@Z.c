/*
 * XREFs of ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x18001E70C
 * Callers:
 *     SHDefExtractIconW @ 0x180056930 (SHDefExtractIconW.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800249C0 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     SHPrivateExtractIcons @ 0x1800A97D0 (SHPrivateExtractIcons.c)
 */

__int64 __fastcall _ExtractIcons(
        const WCHAR *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        HICON *a5,
        __int64 a6,
        UINT a7,
        UINT a8,
        __int64 a9,
        char a10)
{
  __int64 result; // rax
  int v13; // edx
  unsigned int v14; // r9d

  result = SHPrivateExtractIcons(a1, (__int64)a5, 0LL, a7, a8, 1);
  if ( (a10 & 8) != 0 && (int)result <= 0 )
    return ExtractIconsUsingResourceManager(a1, v13, a3, v14, a7, a5);
  return result;
}
