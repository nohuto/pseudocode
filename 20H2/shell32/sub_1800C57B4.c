/*
 * XREFs of sub_1800C57B4 @ 0x1800C57B4
 * Callers:
 *     sub_1800F0200 @ 0x1800F0200 (sub_1800F0200.c)
 *     sub_1800F02B8 @ 0x1800F02B8 (sub_1800F02B8.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_18055ED60 @ 0x18055ED60 (sub_18055ED60.c)
 *     sub_180560168 @ 0x180560168 (sub_180560168.c)
 *     sub_18058295C @ 0x18058295C (sub_18058295C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C57B4(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  void *retaddr; // [rsp+0h] [rbp+0h]

  if ( qword_1806D6818 )
    return qword_1806D6818(a1, a2, retaddr, a2);
  else
    return (**a2)(a2, a1);
}
