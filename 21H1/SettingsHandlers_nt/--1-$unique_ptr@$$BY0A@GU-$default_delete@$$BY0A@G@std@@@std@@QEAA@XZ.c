/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x1800C6D74
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$3 @ 0x18024E384 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$6 @ 0x18024E3BA (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$7 @ 0x18024E3CC (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$7.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x180252B7D (_IsUiLanguageRtl_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$4 @ 0x1802591AA (_ThemeAppModelWrapper--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(void **a1)
{
  operator delete[](*a1);
}
