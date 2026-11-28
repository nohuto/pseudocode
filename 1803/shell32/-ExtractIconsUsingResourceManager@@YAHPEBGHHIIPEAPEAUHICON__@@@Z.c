/*
 * XREFs of ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x1801F0F08
 * Callers:
 *     SHDefExtractIconW @ 0x18005FF50 (SHDefExtractIconW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1801F1A74 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x1801A5360 (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x1801F1AFC (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall ExtractIconsUsingResourceManager(
        const unsigned __int16 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        HICON *a6)
{
  unsigned int v8; // ebx
  bool v9; // cl

  v8 = 0;
  memset_0(a6, 0, 8LL * a5);
  if ( IsSupportedImageFomatForExtractingIcons(a1) )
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
