/*
 * XREFs of ?_IsCurrentSiteAvailable@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800FFA80
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FFB80 (-get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800FFC00 (-get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsCurrentSiteAvailable(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  return HIBYTE(word_180368014);
}
