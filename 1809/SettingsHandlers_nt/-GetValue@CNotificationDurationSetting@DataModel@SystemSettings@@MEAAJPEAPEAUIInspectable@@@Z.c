/*
 * XREFs of ?GetValue@CNotificationDurationSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BAFA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNotificationDurationSetting::GetValue(
        SystemSettings::DataModel::CNotificationDurationSetting *this,
        struct IInspectable **a2)
{
  *a2 = 0LL;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNotificationDurationSetting *, const WCHAR *, SystemSettings::DataModel::CNotificationDurationSetting *))(*(_QWORD *)this + 296LL))(
    this,
    L"Value",
    this);
  return SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 54), a2);
}
