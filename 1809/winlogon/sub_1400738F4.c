/*
 * XREFs of sub_1400738F4 @ 0x1400738F4
 * Callers:
 *     sub_14007116C @ 0x14007116C (sub_14007116C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400738F4(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a6 + 2 * v6) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_14008B430, 44LL, &v8);
}
