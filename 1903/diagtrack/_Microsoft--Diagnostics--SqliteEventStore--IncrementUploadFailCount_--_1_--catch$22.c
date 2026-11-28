/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$22 @ 0x18022CB93
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18022BDA8 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch_22(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 160),
    *(const struct wil::ResultException **)(a2 + 48));
  return &loc_18022CB37;
}
