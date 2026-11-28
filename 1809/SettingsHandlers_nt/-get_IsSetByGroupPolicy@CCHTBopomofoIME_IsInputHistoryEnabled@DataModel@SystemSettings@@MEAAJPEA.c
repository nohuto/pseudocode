/*
 * XREFs of ?get_IsSetByGroupPolicy@CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801601A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ @ 0x180165750 (-IsInputHistoryEnabledSetByGP@CIMECommonLogic@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::get_IsSetByGroupPolicy(
        CIMECommonLogic **this,
        unsigned __int8 *a2)
{
  *a2 = CIMECommonLogic::IsInputHistoryEnabledSetByGP(this[30]);
  return 0LL;
}
