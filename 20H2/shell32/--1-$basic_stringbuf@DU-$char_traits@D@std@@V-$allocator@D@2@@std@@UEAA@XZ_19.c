/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_19 @ 0x18026CE58
 * Callers:
 *     sub_18013B6A0 @ 0x18013B6A0 (sub_18013B6A0.c)
 * Callees:
 *     sub_18008F46C @ 0x18008F46C (sub_18008F46C.c)
 */

void __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_18058AE70;
  sub_18008F46C((__int64)a1);
  sub_18008F410((__int64)a1);
}
