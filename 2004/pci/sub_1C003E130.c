/*
 * XREFs of sub_1C003E130 @ 0x1C003E130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C003E130(__int64 a1, _BYTE *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 144);
  *a2 = *(_BYTE *)(result + 352);
  return result;
}
