/*
 * XREFs of TouchRegValue @ 0x1800CD45C
 * Callers:
 *     SetCalendarInfoW @ 0x1800CB9E0 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800CBB40 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_180258458, &unk_180258454, 2);
  return DeleteCurrentUserRegValue(&word_180258458);
}
