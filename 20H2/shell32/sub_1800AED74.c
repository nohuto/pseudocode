/*
 * XREFs of sub_1800AED74 @ 0x1800AED74
 * Callers:
 *     sub_1800AE400 @ 0x1800AE400 (sub_1800AE400.c)
 *     sub_1800AE5D0 @ 0x1800AE5D0 (sub_1800AE5D0.c)
 *     sub_1800AE7B0 @ 0x1800AE7B0 (sub_1800AE7B0.c)
 *     sub_1800AE900 @ 0x1800AE900 (sub_1800AE900.c)
 *     sub_1800AEB10 @ 0x1800AEB10 (sub_1800AEB10.c)
 *     sub_18010BAF0 @ 0x18010BAF0 (sub_18010BAF0.c)
 *     sub_18010BD10 @ 0x18010BD10 (sub_18010BD10.c)
 *     sub_1803CF750 @ 0x1803CF750 (sub_1803CF750.c)
 *     sub_1803CF8E0 @ 0x1803CF8E0 (sub_1803CF8E0.c)
 * Callees:
 *     sub_1800AEDC0 @ 0x1800AEDC0 (sub_1800AEDC0.c)
 */

__int64 __fastcall sub_1800AED74(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // ebx
  __int64 result; // rax
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  *a3 = 0;
  result = sub_1800AEDC0(a1, &v7);
  if ( (int)result >= 0 )
  {
    LOBYTE(v4) = v7 == a2;
    *a3 = v4;
  }
  return result;
}
