/*
 * XREFs of ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x18017519C
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801729E0 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801781C0 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800B13E4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *Src,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned int a9)
{
  *(_WORD *)this = 0;
  std::wstring::assign((char *)this + 536, a2);
  std::wstring::assign((char *)this + 568, L"SlideshowSourceDirectoriesSet");
  std::wstring::assign((char *)this + 600, L"SlideshowDirectoryPath");
  std::wstring::assign((char *)this + 632, Src);
  std::wstring::assign((char *)this + 664, L"SlideshowErrorCode");
  std::wstring::assign((char *)this + 696, a7);
  std::wstring::assign((char *)this + 728, a8);
  *((_DWORD *)this + 190) = a9;
  return 0LL;
}
