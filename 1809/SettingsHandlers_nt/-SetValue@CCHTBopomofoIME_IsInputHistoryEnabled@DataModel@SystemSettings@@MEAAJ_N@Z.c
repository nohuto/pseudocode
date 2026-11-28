/*
 * XREFs of ?SetValue@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::SetValue(
        CIMECommonLogic **this,
        bool a2)
{
  return CIMECommonLogic::SetInputHistoryEnabled(this[30], a2);
}
