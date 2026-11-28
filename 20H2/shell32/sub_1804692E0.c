/*
 * XREFs of sub_1804692E0 @ 0x1804692E0
 * Callers:
 *     sub_180467C50 @ 0x180467C50 (sub_180467C50.c)
 *     sub_180468DD8 @ 0x180468DD8 (sub_180468DD8.c)
 *     sub_18046A060 @ 0x18046A060 (sub_18046A060.c)
 *     sub_18046C310 @ 0x18046C310 (sub_18046C310.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804692E0(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  *a3 = -1;
  a3[1] = 0;
  if ( a2 >= *(_DWORD *)(a1 + 32) )
    return 2147942487LL;
  result = 0LL;
  *(_QWORD *)a3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * a2);
  return result;
}
