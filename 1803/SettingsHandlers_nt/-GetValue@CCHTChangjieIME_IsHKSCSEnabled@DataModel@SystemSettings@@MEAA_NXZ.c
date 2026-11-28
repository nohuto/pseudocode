/*
 * XREFs of ?GetValue@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::GetValue(
        SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 12LL);
}
