/*
 * XREFs of sub_140069C6C @ 0x140069C6C
 * Callers:
 *     sub_14006939C @ 0x14006939C (sub_14006939C.c)
 *     sub_1400698E4 @ 0x1400698E4 (sub_1400698E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140069C6C(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, char a6, __int64 a7)
{
  __int64 v7; // rax
  int v9; // [rsp+98h] [rbp+20h] BYREF

  v9 = a4;
  if ( a7 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a7 + 2 * v7) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_14008B188, a2, &v9);
}
