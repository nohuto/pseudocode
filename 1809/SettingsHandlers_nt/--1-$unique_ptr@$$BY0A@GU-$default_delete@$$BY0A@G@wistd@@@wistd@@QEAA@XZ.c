/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAA@XZ @ 0x180043890
 * Callers:
 *     _SystemSettings::DataModel::EnumFontCollections_::_1_::dtor$3 @ 0x180141F54 (_SystemSettings--DataModel--EnumFontCollections_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::EnumFontCollections_::_1_::dtor$6 @ 0x180141F78 (_SystemSettings--DataModel--EnumFontCollections_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$3 @ 0x1801AF94A (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$6 @ 0x1801AF96E (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$7 @ 0x1801AF97A (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$7.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x1801F3E9E (_IsUiLanguageRtl_--_1_--dtor$0.c)
 *     ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x18025B100 (-GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     _CHX_MTF_DS::UDPEngine::GetEntriesWorker_::_1_::dtor$0 @ 0x18025B343 (_CHX_MTF_DS--UDPEngine--GetEntriesWorker_--_1_--dtor$0.c)
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x180263CC8 (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$4 @ 0x18026409F (_ThemeAppModelWrapper--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::~unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>(
        void **a1)
{
  operator delete[](*a1);
}
