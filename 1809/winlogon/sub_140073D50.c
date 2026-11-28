/*
 * XREFs of sub_140073D50 @ 0x140073D50
 * Callers:
 *     sub_140033670 @ 0x140033670 (sub_140033670.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140073D50(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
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
  return EtwTraceMessage(a1, 43LL, &unk_140093920, 90LL, &v8);
}
