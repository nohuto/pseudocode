/*
 * XREFs of ?Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CACE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800C1944 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationChangePK::Invoke(
        SystemSettings::DataModel::CActivationChangePK *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // r9

  v3 = SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (__int64)&stru_1803ACC88, a3);
  WinSqmSetDWORD(0LL, 10228LL, v3, v4);
  return v3;
}
