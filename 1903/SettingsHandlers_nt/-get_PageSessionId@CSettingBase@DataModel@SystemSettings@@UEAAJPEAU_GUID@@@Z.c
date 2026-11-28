/*
 * XREFs of ?get_PageSessionId@CSettingBase@DataModel@SystemSettings@@UEAAJPEAU_GUID@@@Z @ 0x180013810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_PageSessionId(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[6];
  return result;
}
