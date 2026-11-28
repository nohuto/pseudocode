/*
 * XREFs of ?QueryEntryTime@CQuietHoursManager@@UEAAJPEAG@Z @ 0x1800B8E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuietHoursManager::QueryEntryTime(CQuietHoursManager *this, unsigned __int16 *pusEntryTime)
{
  *pusEntryTime = *(_WORD *)&this->gap60;
  return 0LL;
}
