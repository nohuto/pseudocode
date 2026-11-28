/*
 * XREFs of ?Invoke@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAJPEAUHWND__@@@Z @ 0x1800E2180
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::Invoke(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this,
        HWND a2)
{
  *((_BYTE *)this + 280) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802D5BA8);
  (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *, SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
