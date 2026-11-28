/*
 * XREFs of ?DoGenericAsyncWork@CDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@EEAAXXZ @ 0x1800FE150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ @ 0x18010AC70 (-CollectAndEmailLogs@CDirectAccessListener@DataModel@SystemSettings@@QEBAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CDirectAccessCollectAndEmailLogsSetting *this)
{
  unsigned int v2; // r8d

  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 30) + 24LL))((char *)this + 240);
  SystemSettings::DataModel::CDirectAccessListener::CollectAndEmailLogs((SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener);
  *((_BYTE *)this + 280) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180283F88, v2);
}
