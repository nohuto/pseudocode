/*
 * XREFs of ?QueryPreExitLeadTime@CQuietHoursManager@@UEAAJPEAG@Z @ 0x1800B8DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryPreExitLeadTime(
        CQuietHoursManager *this,
        unsigned __int16 *pusPreExitLeadTime)
{
  *pusPreExitLeadTime = *(_WORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 3);
  return 0LL;
}
