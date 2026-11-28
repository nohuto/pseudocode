/*
 * XREFs of TouchRegValue @ 0x1800C78F4
 * Callers:
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800C5C28 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_180235D48, &unk_180235D44, 2);
  return DeleteCurrentUserRegValue(&word_180235D48);
}
