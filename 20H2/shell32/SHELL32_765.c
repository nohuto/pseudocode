/*
 * XREFs of SHELL32_765 @ 0x180287380
 * Callers:
 *     sub_18028D9A0 @ 0x18028D9A0 (sub_18028D9A0.c)
 * Callees:
 *     sub_18001524C @ 0x18001524C (sub_18001524C.c)
 */

__int64 __fastcall SHELL32_765(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v7 = 0LL;
  result = sub_18001524C(a1, a2, a3, &v7);
  if ( (int)result >= 0 )
  {
    if ( v7 )
      v4 = v7 + 16;
    *a4 = v4;
  }
  return result;
}
