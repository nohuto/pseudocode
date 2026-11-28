/*
 * XREFs of sub_1804FFA18 @ 0x1804FFA18
 * Callers:
 *     sub_18050004C @ 0x18050004C (sub_18050004C.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 * Callees:
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x1804F0804 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_43.c)
 *     sub_1804FF964 @ 0x1804FF964 (sub_1804FF964.c)
 */

__int64 __fastcall sub_1804FFA18(__int64 a1, _QWORD *a2)
{
  _QWORD v5[41]; // [rsp+20h] [rbp-148h] BYREF

  sub_1804FF964((__int64)a2, v5);
  std::stringbuf::~stringbuf(v5);
  return sub_1804FF638(a1 + 40, a2);
}
