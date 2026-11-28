/*
 * XREFs of sub_1400777F0 @ 0x1400777F0
 * Callers:
 *     sub_14000DF40 @ 0x14000DF40 (sub_14000DF40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400777F0(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v7; // rax

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)&a4[2 * v6] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &unk_14008B728, 32LL, a4);
}
