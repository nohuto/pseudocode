/*
 * XREFs of ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E8880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::DoSetValue(
        SystemSettings::DataModel::CInboxATRunningStateSetting *this,
        char a2)
{
  return SetRunningState(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL), a2, 0LL, 0);
}
