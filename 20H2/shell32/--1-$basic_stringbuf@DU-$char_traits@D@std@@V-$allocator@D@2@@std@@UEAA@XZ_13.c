/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_13 @ 0x1801E39C0
 * Callers:
 *     sub_1801FCFD3 @ 0x1801FCFD3 (sub_1801FCFD3.c)
 * Callees:
 *     sub_1801E645C @ 0x1801E645C (sub_1801E645C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B29C0;
  sub_1801E645C();
  return sub_1801E3564((__int64)a1);
}
