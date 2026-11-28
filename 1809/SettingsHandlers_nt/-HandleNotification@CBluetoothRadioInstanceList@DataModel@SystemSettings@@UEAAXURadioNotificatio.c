/*
 * XREFs of ?HandleNotification@CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C9C70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C9CF0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 */

void __fastcall SystemSettings::DataModel::CBluetoothRadioInstanceList::HandleNotification(__int64 a1, _OWORD *a2)
{
  RTL_SRWLOCK *v2; // rdi
  __int128 v5; // xmm1
  _OWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 - 208);
  if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 264LL))(a1 - 208) >= 0 )
  {
    if ( *(_DWORD *)a2 == 5 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
    }
    else
    {
      v5 = a2[1];
      v6[0] = *a2;
      v6[1] = v5;
      SystemSettings::DataModel::CRadioInstanceListBase::HandleNotification(a1, v6);
    }
  }
}
