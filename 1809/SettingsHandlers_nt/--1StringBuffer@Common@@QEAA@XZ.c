/*
 * XREFs of ??1StringBuffer@Common@@QEAA@XZ @ 0x180109CD8
 * Callers:
 *     ??1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x180017E48 (--1StickerPackageHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x180080C50 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180080F4C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     _ThemeAppModelWrapper::GetPublicFolderForTheme_::_1_::dtor$8 @ 0x18026376E (_ThemeAppModelWrapper--GetPublicFolderForTheme_--_1_--dtor$8.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263CC8 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$3 @ 0x180264093 (_ThemeAppModelWrapper--Initialize_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::StringBuffer::~StringBuffer(Common::StringBuffer *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
    operator delete[](v1);
}
