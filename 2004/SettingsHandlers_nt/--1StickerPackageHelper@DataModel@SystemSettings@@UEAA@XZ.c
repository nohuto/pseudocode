/*
 * XREFs of ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C7C60
 * Callers:
 *     ??_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C7C20 (--_EStickerPackageHelper@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__ @ 0x18025C8D0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_stickerPackageHelperSingleton__.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVStickerPackageItem@DataModel@SystemSettings@@@std@@@2@@std@@QEAAXXZ @ 0x180039510 (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAVStic.c)
 *     ??1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C893C (--1KeyboardStickerWrapper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::DataModel::StickerPackageHelper::~StickerPackageHelper(
        SystemSettings::DataModel::StickerPackageHelper *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>'};
  *((_QWORD *)this + 21) = &SystemSettings::DataModel::StickerPackageHelper::`vftable'{for `SystemSettings::DataModel::IKeyboardStickerCallback'};
  SystemSettings::DataModel::KeyboardStickerWrapper::~KeyboardStickerWrapper((SystemSettings::DataModel::StickerPackageHelper *)((char *)this + 240));
  v2 = (void *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
  }
  std::list<std::pair<std::wstring const,SystemSettings::DataModel::StickerPackageItem *>>::clear((__int64)this + 176);
  operator delete(*((void **)this + 22));
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
