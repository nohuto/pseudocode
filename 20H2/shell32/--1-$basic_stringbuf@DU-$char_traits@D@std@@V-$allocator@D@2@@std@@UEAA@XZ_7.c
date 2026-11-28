/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_7 @ 0x18010F780
 * Callers:
 *     sub_18010F2DC @ 0x18010F2DC (sub_18010F2DC.c)
 *     sub_18013E74E @ 0x18013E74E (sub_18013E74E.c)
 * Callees:
 *     sub_18010F828 @ 0x18010F828 (sub_18010F828.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805A65F8;
  sub_18010F828();
  return sub_18010F7AC(a1);
}
