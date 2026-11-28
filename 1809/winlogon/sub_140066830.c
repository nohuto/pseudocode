/*
 * XREFs of sub_140066830 @ 0x140066830
 * Callers:
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140066830(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  int v9; // [rsp+98h] [rbp+20h] BYREF

  v9 = a4;
  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a6 + 2 * v7) );
  }
  if ( a5 )
  {
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_140092808, 19LL, &v9);
}
