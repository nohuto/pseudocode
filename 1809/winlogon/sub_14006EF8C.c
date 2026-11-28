/*
 * XREFs of sub_14006EF8C @ 0x14006EF8C
 * Callers:
 *     sub_140020DE0 @ 0x140020DE0 (sub_140020DE0.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14006EF8C(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // zf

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
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(a5 + 2 * v8) );
  }
  v9 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)&a4[2 * v6] );
    v9 = a4 == 0LL;
  }
  if ( v9 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
