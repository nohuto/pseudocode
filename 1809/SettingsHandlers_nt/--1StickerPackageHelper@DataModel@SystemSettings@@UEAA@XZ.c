/*
 * XREFs of ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180017E48
 * Callers:
 *     ??_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180043570 (--_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__ @ 0x18008D900 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAAXXZ @ 0x180043784 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStic.c)
 *     ?UnRegisterForNotifications@KeyboardStickerWrapper@DataModel@SystemSettings@@AEAAJXZ @ 0x180043964 (-UnRegisterForNotifications@KeyboardStickerWrapper@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1AutoResetEvent@Common@@QEAA@XZ @ 0x18009E6BC (--1AutoResetEvent@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180109CB0 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180109CD8 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::StickerPackageHelper::~StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  char *v2; // rbx
  void *v3; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  v2 = (char *)this + 240;
  *((_QWORD *)this + 21) = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  SystemSettings::DataModel::KeyboardStickerWrapper::UnRegisterForNotifications((SystemSettings::DataModel::StickerPackageHelper *)((char *)this + 240));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v2 + 12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v2 + 11);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)(v2 + 64));
  Common::RegistryKey::~RegistryKey((Common::RegistryKey *)(v2 + 56));
  Common::AutoResetEvent::~AutoResetEvent((Common::AutoResetEvent *)(v2 + 48));
  WindowsDeleteString(*((HSTRING *)v2 + 2));
  *((_QWORD *)v2 + 2) = 0LL;
  WindowsDeleteString(*((HSTRING *)v2 + 1));
  *((_QWORD *)v2 + 1) = 0LL;
  v3 = (void *)*((_QWORD *)this + 24);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
  }
  std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::clear((char *)this + 176);
  operator delete(*((void **)this + 22));
  SystemSettings::DataModel::CSingletonHelper<enum KeyboardSpecificOptionsNotification>::~CSingletonHelper<enum KeyboardSpecificOptionsNotification>((__int64)this);
}
