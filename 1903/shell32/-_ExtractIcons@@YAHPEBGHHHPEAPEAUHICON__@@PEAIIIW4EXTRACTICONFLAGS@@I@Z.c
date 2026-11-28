/*
 * XREFs of ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802409BC
 * Callers:
 *     SHDefExtractIconW @ 0x18005B100 (SHDefExtractIconW.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800063BC (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     SHPrivateExtractIcons @ 0x18008A7D0 (SHPrivateExtractIcons.c)
 */

signed int __fastcall _ExtractIcons(
        char *a1,
        int a2,
        unsigned int a3,
        int a4,
        HICON *a5,
        __int64 a6,
        UINT a7,
        UINT a8,
        __int64 a9,
        char a10)
{
  signed int result; // eax
  __int64 v13; // rdx
  __int64 v14; // r9

  result = SHPrivateExtractIcons(a1, a2, a3, a4, a5, 0LL, a7, a8, 1);
  if ( (a10 & 8) != 0 && result <= 0 )
    return ExtractIconsUsingResourceManager((unsigned __int16 *)a1, v13, a3, v14, a7, a5);
  return result;
}
