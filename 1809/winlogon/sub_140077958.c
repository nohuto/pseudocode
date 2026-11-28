/*
 * XREFs of sub_140077958 @ 0x140077958
 * Callers:
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140077958(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = a4;
  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  if ( a5 )
  {
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_14008B728, 31LL, &v9);
}
