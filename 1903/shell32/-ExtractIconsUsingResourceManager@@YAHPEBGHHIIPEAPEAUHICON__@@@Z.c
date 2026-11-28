/*
 * XREFs of ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1800063BC
 * Callers:
 *     SHDefExtractIconW @ 0x18005B100 (SHDefExtractIconW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802409BC (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x180006314 (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x18000644C (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

__int64 __fastcall ExtractIconsUsingResourceManager(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        HICON *a6)
{
  unsigned int v8; // ebx
  char v9; // cl

  v8 = 0;
  memset_0(a6, 0, 8LL * a5);
  if ( (unsigned int)IsSupportedImageFomatForExtractingIcons(a1) )
  {
    v9 = 0;
    return (unsigned int)_ExtractIconsFromImage(v9, a1, a3, a5, a6);
  }
  if ( !(unsigned int)ResourceManagerQueueIsResourceReference(a1) )
  {
    v9 = 1;
    return (unsigned int)_ExtractIconsFromImage(v9, a1, a3, a5, a6);
  }
  return v8;
}
