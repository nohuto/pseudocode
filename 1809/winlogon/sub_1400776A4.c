/*
 * XREFs of sub_1400776A4 @ 0x1400776A4
 * Callers:
 *     sub_140020290 @ 0x140020290 (sub_140020290.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1400776A4(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  bool v8; // zf

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a6 + 2 * v7) );
  }
  v8 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)&a4[2 * v6] );
    v8 = a4 == 0LL;
  }
  if ( v8 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &unk_14008B728, 62LL, a4);
}
