/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::catch$6 @ 0x180230E03
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180230C68 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::catch_6(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 80),
    *(const struct wil::ResultException **)(a2 + 56));
  return &loc_180230DC2;
}
