/*
 * XREFs of sub_140038BB8 @ 0x140038BB8
 * Callers:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 * Callees:
 *     sub_140038C1C @ 0x140038C1C (sub_140038C1C.c)
 */

__int64 __fastcall sub_140038BB8(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_140038C1C(a1);
  *a1 = a2;
  return result;
}
