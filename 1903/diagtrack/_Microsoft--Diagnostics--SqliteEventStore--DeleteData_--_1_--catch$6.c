/*
 * XREFs of _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$6 @ 0x18022C099
 * Callers:
 *     <none>
 * Callees:
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800C1E9C (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18022BDA8 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch_6(__int64 a1, __int64 a2)
{
  int *v3; // rbx

  v3 = *(int **)(a2 + 56);
  Microsoft::Diagnostics::BlackBox::LogEvent(
    (__int64)&xmmword_180380CD0,
    11,
    0,
    *(unsigned int *)(*(_QWORD *)(a2 + 120) + 112LL),
    v3[7]);
  Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
    *(Microsoft::Diagnostics::SqliteEventStore **)(a2 + 112),
    (const struct wil::ResultException *)v3);
  return &loc_18022C049;
}
