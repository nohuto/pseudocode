/*
 * XREFs of sub_180404510 @ 0x180404510
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040536C @ 0x18040536C (sub_18040536C.c)
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 */

__int64 __fastcall sub_180404510(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_18040536C(a1, a1 + 48);
  if ( (int)result >= 0 )
    return sub_180405B74(a1 - 32, a2);
  return result;
}
