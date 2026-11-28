/*
 * XREFs of ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x1800FEB30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x18010B654 (-CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::DoGenericAsyncWork(
        RTL_SRWLOCK *this)
{
  unsigned int v2; // r8d

  (*((void (__fastcall **)(RTL_SRWLOCK *))this[30].Ptr + 3))(this + 30);
  SystemSettings::DataModel::CDirectAccessListener::CollectAndEmailLogs((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  LOBYTE(this[35].Ptr) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180285128, v2);
}
