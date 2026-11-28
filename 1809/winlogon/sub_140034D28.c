/*
 * XREFs of sub_140034D28 @ 0x140034D28
 * Callers:
 *     sub_140034D1C @ 0x140034D1C (sub_140034D1C.c)
 *     sub_140034DA7 @ 0x140034DA7 (sub_140034DA7.c)
 *     sub_140034EAC @ 0x140034EAC (sub_140034EAC.c)
 *     sub_140034EBE @ 0x140034EBE (sub_140034EBE.c)
 *     sub_140034ED0 @ 0x140034ED0 (sub_140034ED0.c)
 *     sub_140034EE2 @ 0x140034EE2 (sub_140034EE2.c)
 *     sub_140034F7F @ 0x140034F7F (sub_140034F7F.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140034D28(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&AUTHZ_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
