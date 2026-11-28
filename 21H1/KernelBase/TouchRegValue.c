/*
 * XREFs of TouchRegValue @ 0x1800CD43C
 * Callers:
 *     SetCalendarInfoW @ 0x1800CB9C0 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800CBB20 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_180257BA8, &unk_180257BA4, 2);
  return DeleteCurrentUserRegValue(&word_180257BA8);
}
