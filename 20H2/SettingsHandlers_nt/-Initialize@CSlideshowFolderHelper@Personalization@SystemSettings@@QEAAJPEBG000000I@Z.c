/*
 * XREFs of ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180135AF0
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180132B90 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18013ADF0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
        void **this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char *Src,
        const unsigned __int16 *a6,
        char *a7,
        char *a8,
        unsigned int a9)
{
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r8

  v9 = 0LL;
  v10 = -1LL;
  *(_WORD *)this = 0;
  if ( *(_WORD *)a2 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)&a2[2 * v12] );
  }
  else
  {
    v12 = 0LL;
  }
  std::wstring::assign(this + 67, a2, v12);
  std::wstring::assign(this + 71, (char *)L"SlideshowSourceDirectoriesSet", aSlideshowsourc[0] != 0 ? 0x1D : 0);
  std::wstring::assign(this + 75, (char *)L"SlideshowDirectoryPath", aSlideshowdirec[0] != 0 ? 0x16 : 0);
  if ( *(_WORD *)Src )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( *(_WORD *)&Src[2 * v13] );
  }
  else
  {
    v13 = 0LL;
  }
  std::wstring::assign(this + 79, Src, v13);
  std::wstring::assign(this + 83, (char *)L"SlideshowErrorCode", aSlideshowerror[0] != 0 ? 0x12 : 0);
  if ( *(_WORD *)a7 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( *(_WORD *)&a7[2 * v14] );
  }
  else
  {
    v14 = 0LL;
  }
  std::wstring::assign(this + 87, a7, v14);
  if ( *(_WORD *)a8 )
  {
    do
      ++v10;
    while ( *(_WORD *)&a8[2 * v10] );
    v9 = v10;
  }
  std::wstring::assign(this + 91, a8, v9);
  *((_DWORD *)this + 190) = a9;
  return 0LL;
}
