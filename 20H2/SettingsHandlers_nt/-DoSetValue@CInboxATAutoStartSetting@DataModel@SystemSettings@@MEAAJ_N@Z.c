/*
 * XREFs of ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18007BDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartSetting *this,
        unsigned __int8 a2)
{
  return SetInboxATAutoStart(*(unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL), a2);
}
