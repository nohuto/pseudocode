/*
 * XREFs of TouchRegValue @ 0x1800C5F68
 * Callers:
 *     SetCalendarInfoW @ 0x1800C3F60 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800C4188 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_18023C3B8, &unk_18023C3B4, 2);
  return DeleteCurrentUserRegValue(&word_18023C3B8);
}
