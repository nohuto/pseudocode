/*
 * XREFs of ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800E9200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  const WCHAR *v4; // rdx
  char v5; // bl

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 1 )
  {
    v4 = (const WCHAR *)&stru_180283F88;
  }
  else
  {
    v5 = *(_BYTE *)(a1 + 32);
    if ( v5 == (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 264LL))(a1 - 208) )
      return;
    v4 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
