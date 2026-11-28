/*
 * XREFs of sub_18011DB90 @ 0x18011DB90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18011DB90(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  *a2 = off_1805A6B48;
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
