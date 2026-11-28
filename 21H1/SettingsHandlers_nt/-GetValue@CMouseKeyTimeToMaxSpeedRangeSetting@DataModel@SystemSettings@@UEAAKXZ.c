/*
 * XREFs of ?GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180069840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::GetValue(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this)
{
  (*(void (__fastcall **)(SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *, const WCHAR *, SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
  return 600 - *((_DWORD *)this + 76) / 0xAu;
}
