/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_1 @ 0x18008EE64
 * Callers:
 *     sub_18008E958 @ 0x18008E958 (sub_18008E958.c)
 *     sub_18013D005 @ 0x18013D005 (sub_18013D005.c)
 * Callees:
 *     sub_18008F46C @ 0x18008F46C (sub_18008F46C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_180591418;
  sub_18008F46C();
  return sub_18008F410(a1);
}
