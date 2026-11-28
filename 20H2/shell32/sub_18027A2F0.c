/*
 * XREFs of sub_18027A2F0 @ 0x18027A2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F0390 @ 0x1800F0390 (sub_1800F0390.c)
 *     sub_180279470 @ 0x180279470 (sub_180279470.c)
 */

__int64 __fastcall sub_18027A2F0(_DWORD *a1, HWND a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  result = 2147549183LL;
  if ( !a1[109] )
  {
    a1[20] |= 0x10u;
    v7 = (__int64)(a1 - 44);
    a1[101] |= 1u;
    v8 = 0x7000100000005LL;
    result = sub_1800F0390((__int64)(a1 - 44), a2, a4, &v8);
    if ( (int)result >= 0 )
    {
      a1[110] = 1;
      return sub_180279470(v7, a3, 0x100u);
    }
  }
  return result;
}
