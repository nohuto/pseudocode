/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x1800C8A14
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$3 @ 0x18024FDE5 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$6 @ 0x18024FE1B (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$6.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement_::_1_::dtor$7 @ 0x18024FE2D (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--EnableManagement_--_1_--dtor$7.c)
 *     _IsUiLanguageRtl_::_1_::dtor$0 @ 0x1802545DE (_IsUiLanguageRtl_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::Initialize_::_1_::dtor$4 @ 0x18025AC0B (_ThemeAppModelWrapper--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(void **a1)
{
  operator delete[](*a1);
}
