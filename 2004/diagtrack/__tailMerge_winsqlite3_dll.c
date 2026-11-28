/*
 * XREFs of __tailMerge_winsqlite3_dll @ 0x180160FA2
 * Callers:
 *     __imp_load_sqlite3_shutdown @ 0x180160F96 (__imp_load_sqlite3_shutdown.c)
 *     __imp_load_sqlite3_column_count @ 0x180161021 (__imp_load_sqlite3_column_count.c)
 *     __imp_load_sqlite3_prepare_v2 @ 0x180161033 (__imp_load_sqlite3_prepare_v2.c)
 *     __imp_load_sqlite3_errstr @ 0x180161045 (__imp_load_sqlite3_errstr.c)
 *     __imp_load_sqlite3_finalize @ 0x180161057 (__imp_load_sqlite3_finalize.c)
 *     __imp_load_sqlite3_step @ 0x180161069 (__imp_load_sqlite3_step.c)
 *     __imp_load_sqlite3_reset @ 0x18016107B (__imp_load_sqlite3_reset.c)
 *     __imp_load_sqlite3_exec @ 0x18016108D (__imp_load_sqlite3_exec.c)
 *     __imp_load_sqlite3_column_int @ 0x18016109F (__imp_load_sqlite3_column_int.c)
 *     __imp_load_sqlite3_free @ 0x1801610B1 (__imp_load_sqlite3_free.c)
 *     __imp_load_sqlite3_get_autocommit @ 0x1801610C3 (__imp_load_sqlite3_get_autocommit.c)
 *     __imp_load_sqlite3_wal_checkpoint_v2 @ 0x1801610D5 (__imp_load_sqlite3_wal_checkpoint_v2.c)
 *     __imp_load_sqlite3_close @ 0x1801610E7 (__imp_load_sqlite3_close.c)
 *     __imp_load_sqlite3_column_bytes @ 0x1801610F9 (__imp_load_sqlite3_column_bytes.c)
 *     __imp_load_sqlite3_column_text @ 0x18016110B (__imp_load_sqlite3_column_text.c)
 *     __imp_load_sqlite3_open_v2 @ 0x18016111D (__imp_load_sqlite3_open_v2.c)
 *     __imp_load_sqlite3_open @ 0x18016112F (__imp_load_sqlite3_open.c)
 *     __imp_load_sqlite3_open16 @ 0x180161141 (__imp_load_sqlite3_open16.c)
 *     __imp_load_sqlite3_column_int64 @ 0x180161153 (__imp_load_sqlite3_column_int64.c)
 *     __imp_load_sqlite3_column_blob @ 0x180161165 (__imp_load_sqlite3_column_blob.c)
 *     __imp_load_sqlite3_bind_int64 @ 0x180161177 (__imp_load_sqlite3_bind_int64.c)
 *     __imp_load_sqlite3_bind_blob @ 0x180161189 (__imp_load_sqlite3_bind_blob.c)
 *     __imp_load_sqlite3_interrupt @ 0x180166F35 (__imp_load_sqlite3_interrupt.c)
 *     __imp_load_sqlite3_bind_text @ 0x180166F47 (__imp_load_sqlite3_bind_text.c)
 *     __imp_load_sqlite3_bind_text16 @ 0x180166F59 (__imp_load_sqlite3_bind_text16.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180147620 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winsqlite3_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_winsqlite3_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
