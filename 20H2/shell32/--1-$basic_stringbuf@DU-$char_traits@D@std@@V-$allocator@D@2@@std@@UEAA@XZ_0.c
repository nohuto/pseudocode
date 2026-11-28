/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_0 @ 0x18002DC24
 * Callers:
 *     sub_18002D7A0 @ 0x18002D7A0 (sub_18002D7A0.c)
 *     sub_18013E367 @ 0x18013E367 (sub_18013E367.c)
 * Callees:
 *     sub_18002DDEC @ 0x18002DDEC (sub_18002DDEC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805A2100;
  sub_18002DDEC(a1);
  return sub_18002DC50(a1);
}
