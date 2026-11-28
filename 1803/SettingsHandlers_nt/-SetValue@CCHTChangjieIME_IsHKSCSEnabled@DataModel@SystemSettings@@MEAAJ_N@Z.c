/*
 * XREFs of ?SetValue@CCHTChangjieIME_IsHKSCSEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsHKSCSEnabled::SetValue(CCHTIMEDataBase **this, bool a2)
{
  return CCHTIMEDataBase::SetHKSCSEnabled(this[30], a2);
}
