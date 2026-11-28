/*
 * XREFs of __tailMerge_winsqlite3_dll @ 0x1801585A2
 * Callers:
 *     __imp_load_sqlite3_shutdown @ 0x180158596 (__imp_load_sqlite3_shutdown.c)
 *     __imp_load_sqlite3_column_count @ 0x180158621 (__imp_load_sqlite3_column_count.c)
 *     __imp_load_sqlite3_prepare_v2 @ 0x180158633 (__imp_load_sqlite3_prepare_v2.c)
 *     __imp_load_sqlite3_errstr @ 0x180158645 (__imp_load_sqlite3_errstr.c)
 *     __imp_load_sqlite3_finalize @ 0x180158657 (__imp_load_sqlite3_finalize.c)
 *     __imp_load_sqlite3_step @ 0x180158669 (__imp_load_sqlite3_step.c)
 *     __imp_load_sqlite3_reset @ 0x18015867B (__imp_load_sqlite3_reset.c)
 *     __imp_load_sqlite3_exec @ 0x18015868D (__imp_load_sqlite3_exec.c)
 *     __imp_load_sqlite3_column_int @ 0x18015869F (__imp_load_sqlite3_column_int.c)
 *     __imp_load_sqlite3_free @ 0x1801586B1 (__imp_load_sqlite3_free.c)
 *     __imp_load_sqlite3_get_autocommit @ 0x1801586C3 (__imp_load_sqlite3_get_autocommit.c)
 *     __imp_load_sqlite3_wal_checkpoint_v2 @ 0x1801586D5 (__imp_load_sqlite3_wal_checkpoint_v2.c)
 *     __imp_load_sqlite3_close @ 0x1801586E7 (__imp_load_sqlite3_close.c)
 *     __imp_load_sqlite3_column_bytes @ 0x1801586F9 (__imp_load_sqlite3_column_bytes.c)
 *     __imp_load_sqlite3_column_text @ 0x18015870B (__imp_load_sqlite3_column_text.c)
 *     __imp_load_sqlite3_open_v2 @ 0x18015871D (__imp_load_sqlite3_open_v2.c)
 *     __imp_load_sqlite3_open @ 0x18015872F (__imp_load_sqlite3_open.c)
 *     __imp_load_sqlite3_open16 @ 0x180158741 (__imp_load_sqlite3_open16.c)
 *     __imp_load_sqlite3_column_int64 @ 0x180158753 (__imp_load_sqlite3_column_int64.c)
 *     __imp_load_sqlite3_column_blob @ 0x180158765 (__imp_load_sqlite3_column_blob.c)
 *     __imp_load_sqlite3_bind_int64 @ 0x180158777 (__imp_load_sqlite3_bind_int64.c)
 *     __imp_load_sqlite3_bind_blob @ 0x180158789 (__imp_load_sqlite3_bind_blob.c)
 *     __imp_load_sqlite3_interrupt @ 0x18015E5D5 (__imp_load_sqlite3_interrupt.c)
 *     __imp_load_sqlite3_bind_text @ 0x18015E5E7 (__imp_load_sqlite3_bind_text.c)
 *     __imp_load_sqlite3_bind_text16 @ 0x18015E5F9 (__imp_load_sqlite3_bind_text16.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180140D90 (__delayLoadHelper2.c)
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
