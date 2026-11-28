/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$2 @ 0x1802B09C3
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18001B4F8 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A1B18 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch_2(__int64 a1, __int64 a2)
{
  int *v3; // rbx

  v3 = *(int **)(a2 + 48);
  Microsoft::Diagnostics::BlackBox::LogEvent(
    (__int64)&qword_180385358,
    11,
    0,
    *(unsigned int *)(*(_QWORD *)(a2 + 120) + 112LL),
    v3[7]);
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 112),
    (const struct wil::ResultException *)v3);
  return 0LL;
}
