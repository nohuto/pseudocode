/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$22 @ 0x1802316DA
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x180230C68 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch_22(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx

  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 256),
    *(const struct wil::ResultException **)(a2 + 56));
  v3 = *(_BYTE **)(a2 + 264);
  memset_0(v3, 0, 0x90uLL);
  *v3 = 0;
  v3[136] = 0;
  return &loc_180231684;
}
