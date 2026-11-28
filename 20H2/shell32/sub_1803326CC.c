/*
 * XREFs of sub_1803326CC @ 0x1803326CC
 * Callers:
 *     sub_180331F84 @ 0x180331F84 (sub_180331F84.c)
 * Callees:
 *     sub_180332254 @ 0x180332254 (sub_180332254.c)
 */

int *__fastcall sub_1803326CC(__int64 a1, __int64 a2, int a3, int a4, int *a5)
{
  int v8; // ebx
  int *result; // rax
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  do
  {
    v8 = a3;
    sub_180332254(a1, a2, a3, a4, 0LL, &v10, 0LL);
    a3 = v10;
  }
  while ( v10 < a4 );
  result = a5;
  *a5 = v8;
  return result;
}
