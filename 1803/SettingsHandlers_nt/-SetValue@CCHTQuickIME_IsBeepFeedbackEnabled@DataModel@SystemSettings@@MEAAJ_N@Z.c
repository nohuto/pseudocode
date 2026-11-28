/*
 * XREFs of ?SetValue@CCHTQuickIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DE70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTQuickIME_IsBeepFeedbackEnabled::SetValue(CCHTIMEDataBase **this, bool a2)
{
  return CCHTIMEDataBase::SetBeepFeedbackEnabled(this[30], a2);
}
