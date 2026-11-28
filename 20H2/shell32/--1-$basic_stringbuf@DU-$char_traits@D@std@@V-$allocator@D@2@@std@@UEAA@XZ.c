/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ @ 0x18002DA60
 * Callers:
 *     sub_18013E3C1 @ 0x18013E3C1 (sub_18013E3C1.c)
 * Callees:
 *     sub_18002DDEC @ 0x18002DDEC (sub_18002DDEC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805A20E8;
  sub_18002DDEC();
  return sub_18002DC50(a1);
}
