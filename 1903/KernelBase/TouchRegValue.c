/*
 * XREFs of TouchRegValue @ 0x1800C6488
 * Callers:
 *     SetCalendarInfoW @ 0x1800C4480 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800C46A8 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_18023B9A8, &unk_18023B9A4, 2);
  return DeleteCurrentUserRegValue(&word_18023B9A8);
}
