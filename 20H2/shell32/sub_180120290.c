/*
 * XREFs of sub_180120290 @ 0x180120290
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011FA7C @ 0x18011FA7C (sub_18011FA7C.c)
 */

__int64 __fastcall sub_180120290(__int64 a1)
{
  __int64 result; // rax

  result = sub_18011FA7C(a1 + 16);
  **(_DWORD **)(a1 + 40) = result;
  return result;
}
