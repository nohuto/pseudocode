/*
 * XREFs of sub_1801CC920 @ 0x1801CC920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801D7150 @ 0x1801D7150 (sub_1801D7150.c)
 *     sub_1801D7218 @ 0x1801D7218 (sub_1801D7218.c)
 */

__int64 __fastcall sub_1801CC920(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  unsigned int v8; // eax

  v4 = *(_QWORD *)(a1 + 16);
  result = 2147549183LL;
  if ( v4 )
  {
    sub_1801D7218(*(_QWORD *)(a1 + 16), (unsigned int)(a4 - a3));
    v8 = 0;
    if ( a4 > 0 )
      v8 = 1000 * a3 / a4;
    sub_1801D7150(v4, v8);
    return 0LL;
  }
  return result;
}
