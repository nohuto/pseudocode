/*
 * XREFs of sub_140034C8B @ 0x140034C8B
 * Callers:
 *     sub_140034C7F @ 0x140034C7F (sub_140034C7F.c)
 *     sub_140034E2E @ 0x140034E2E (sub_140034E2E.c)
 *     sub_140034E40 @ 0x140034E40 (sub_140034E40.c)
 *     sub_140034E52 @ 0x140034E52 (sub_140034E52.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140034C8B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&USERENV_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
