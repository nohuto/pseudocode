/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_17 @ 0x18025B910
 * Callers:
 *     sub_18025F100 @ 0x18025F100 (sub_18025F100.c)
 *     sub_18025F522 @ 0x18025F522 (sub_18025F522.c)
 * Callees:
 *     sub_18025CBB0 @ 0x18025CBB0 (sub_18025CBB0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B51E0;
  sub_18025CBB0();
  return sub_18025B780((__int64)a1);
}
