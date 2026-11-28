/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800E98D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v3; // rdi
  const WCHAR *v4; // rdx
  char v5; // bl

  v3 = (RTL_SRWLOCK *)(a1 - 208);
  if ( a2 == 1 )
  {
    v4 = (const WCHAR *)&stru_180285128;
  }
  else
  {
    v5 = *(_BYTE *)(a1 + 32);
    if ( v5 == (*((unsigned __int8 (__fastcall **)(__int64))v3->Ptr + 33))(a1 - 208) )
      return;
    v4 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
