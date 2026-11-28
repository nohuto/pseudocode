/*
 * XREFs of ?_IsRemote@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAA_NXZ @ 0x1800E3084
 * Callers:
 *     ?get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E3160 (-get_IsApplicable@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E31E0 (-get_IsApplicable@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting::_IsRemote(
        SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *this)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessRemoteMultisiteSetting *))(*(_QWORD *)this + 24LL))(this);
  return dword_1803E2088 != 2;
}
