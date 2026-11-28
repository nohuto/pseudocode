/*
 * XREFs of ?GetValue@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800E5AC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::GetValue(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this)
{
  if ( !*((_BYTE *)this + 250) )
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
  return *((_BYTE *)this + 248);
}
