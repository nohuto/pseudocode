/*
 * XREFs of sub_14006AF7C @ 0x14006AF7C
 * Callers:
 *     sub_14006A480 @ 0x14006A480 (sub_14006A480.c)
 *     sub_14007E380 @ 0x14007E380 (sub_14007E380.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14006AF7C(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rax
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v7 = a4;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v7);
}
