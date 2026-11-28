/*
 * XREFs of sub_1800E94B0 @ 0x1800E94B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E9534 @ 0x1800E9534 (sub_1800E9534.c)
 */

__int64 __fastcall sub_1800E94B0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // r14

  v7 = -2147024809;
  if ( a2 )
  {
    v8 = 0;
    v7 = 1;
    v9 = a2;
    do
    {
      if ( !(unsigned int)sub_1800E9534(a1, a3, a4) )
        ++v8;
      a4 += 24LL;
      a3 += 16LL;
      --v9;
    }
    while ( v9 );
    if ( v8 )
      return 0;
  }
  return v7;
}
