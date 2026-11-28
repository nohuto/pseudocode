/*
 * XREFs of TouchRegValue @ 0x1800EFD9C
 * Callers:
 *     SetCalendarInfoW @ 0x1800EE320 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800EE480 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_180283B08, &unk_180283B04, 2);
  return DeleteCurrentUserRegValue(&word_180283B08);
}
