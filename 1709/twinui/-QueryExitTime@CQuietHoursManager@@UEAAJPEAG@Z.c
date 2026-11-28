/*
 * XREFs of ?QueryExitTime@CQuietHoursManager@@UEAAJPEAG@Z @ 0x1800B8DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryExitTime(CQuietHoursManager *this, unsigned __int16 *pusExitTime)
{
  *pusExitTime = *(_WORD *)(&this->Microsoft::WRL::Details::ImplementsBase + 1);
  return 0LL;
}
