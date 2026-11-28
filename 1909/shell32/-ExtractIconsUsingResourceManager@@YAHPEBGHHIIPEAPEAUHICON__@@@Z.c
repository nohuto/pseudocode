/*
 * XREFs of ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x18001BEEC
 * Callers:
 *     SHDefExtractIconW @ 0x1800A20C0 (SHDefExtractIconW.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x18023FF7C (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 * Callees:
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x18001BE60 (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     ?_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z @ 0x18001BF7C (-_ExtractIconsFromImage@@YAH_NPEBGHIPEAPEAUHICON__@@@Z.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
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
