/*
 * XREFs of ?SetPageSessionId@CSettingBase@DataModel@SystemSettings@@UEAAJU_GUID@@@Z @ 0x180013A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::SetPageSessionId(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[6] = *a2;
  return result;
}
