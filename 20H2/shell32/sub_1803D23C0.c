/*
 * XREFs of sub_1803D23C0 @ 0x1803D23C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D2130 @ 0x1803D2130 (sub_1803D2130.c)
 *     sub_1803D241C @ 0x1803D241C (sub_1803D241C.c)
 */

__int64 __fastcall sub_1803D23C0(__int64 a1, __int64 a2, unsigned int a3, unsigned __int64 *a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  result = sub_1803D2130(a1, &v10);
  if ( (int)result >= 0 )
  {
    v8 = a3;
    v9 = v10;
    result = sub_1803D241C(v10, a2, v8);
    if ( (int)result >= 0 )
      *a4 = v9;
  }
  return result;
}
