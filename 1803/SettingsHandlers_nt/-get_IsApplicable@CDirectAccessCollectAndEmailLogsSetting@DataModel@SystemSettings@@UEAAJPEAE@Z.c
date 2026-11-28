/*
 * XREFs of ?get_IsApplicable@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D64B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E2218 (-IsEmailEnabled@CDirectAccessListener@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        unsigned __int8 *a2)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 30) + 24LL))((char *)this + 240);
  *a2 = SystemSettings::DataModel::CDirectAccessListener::IsEmailEnabled((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  return 0LL;
}
