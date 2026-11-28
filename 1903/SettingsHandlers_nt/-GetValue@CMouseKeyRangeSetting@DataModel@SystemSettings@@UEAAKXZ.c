/*
 * XREFs of ?GetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18003AC70
 * Callers:
 *     ?GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18003ACB0 (-GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::GetValue(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyRangeSetting *, const WCHAR *, SystemSettings::DataModel::CMouseKeyRangeSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
  return *((unsigned int *)this + 76);
}
