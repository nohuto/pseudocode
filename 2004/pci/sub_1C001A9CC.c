/*
 * XREFs of sub_1C001A9CC @ 0x1C001A9CC
 * Callers:
 *     sub_1C0042C40 @ 0x1C0042C40 (sub_1C0042C40.c)
 * Callees:
 *     sub_1C00078A0 @ 0x1C00078A0 (sub_1C00078A0.c)
 *     sub_1C000C2B8 @ 0x1C000C2B8 (sub_1C000C2B8.c)
 */

__int64 __fastcall sub_1C001A9CC(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 result; // rax
  int v7; // [rsp+28h] [rbp-10h]
  unsigned __int16 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  result = sub_1C000C2B8(a1, a2, a3, 14, 0LL, v7);
  if ( (_DWORD)result )
  {
    sub_1C00078A0(a1, a2, a3, (unsigned __int8 *)&v8, result + 4, 2);
    return HIBYTE(v8);
  }
  return result;
}
