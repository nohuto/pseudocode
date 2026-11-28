/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$7 @ 0x18004D659
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@QEAAXAEBVResultException@wil@@@Z @ 0x180012F9C (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@QEAAXAEBVResultException@wil@@.c)
 *     ?GetErrorCode@ResultException@wil@@QEBAJXZ @ 0x18003A658 (-GetErrorCode@ResultException@wil@@QEBAJXZ.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C2C80 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch_7(__int64 a1, __int64 a2)
{
  int ErrorCode; // eax
  __int64 v4; // rdx

  ErrorCode = wil::ResultException::GetErrorCode(*(wil::ResultException **)(a2 + 48));
  Microsoft::Diagnostics::BlackBox::LogEvent(
    &xmmword_180344980,
    v4,
    0LL,
    *(unsigned int *)(*(_QWORD *)(a2 + 120) + 112LL),
    ErrorCode);
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 112),
    *(const struct wil::ResultException **)(a2 + 48));
  return &loc_18004D609;
}
