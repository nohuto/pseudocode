/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@QEAA@XZ @ 0x18016D948
 * Callers:
 *     _CLanguageAvailableFeaturesProvider::LoadValueFromRegistry_::_1_::dtor$0 @ 0x18005297E (_CLanguageAvailableFeaturesProvider--LoadValueFromRegistry_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::EnumFontCollections_::_1_::dtor$3 @ 0x180135690 (_SystemSettings--DataModel--EnumFontCollections_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::EnumFontCollections_::_1_::dtor$6 @ 0x1801356B4 (_SystemSettings--DataModel--EnumFontCollections_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$3 @ 0x1801B135E (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$6 @ 0x1801B1382 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$7 @ 0x1801B138E (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$7.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x1801F37CA (_IsUiLanguageRtl_--_1_--dtor$0.c)
 *     ?GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@4@@Z @ 0x18025AD80 (-GetEntriesWorker@UDPEngine@CHX_MTF_DS@@MEBAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     _CHX_MTF_DS::UDPEngine::GetEntriesWorker_::_1_::dtor$0 @ 0x18025AFA9 (_CHX_MTF_DS--UDPEngine--GetEntriesWorker_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>::~unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]>>(
        void **a1)
{
  operator delete[](*a1);
}
