/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CC9D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  const WCHAR *v3; // rdx
  char v4; // bl

  v2 = (RTL_SRWLOCK *)(a1 - 208);
  if ( a2 == 1 )
  {
    v3 = (const WCHAR *)&stru_1802D5BA8;
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 32);
    if ( v4 == (*((unsigned __int8 (__fastcall **)(__int64))v2->Ptr + 33))(a1 - 208) )
      return;
    v3 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
