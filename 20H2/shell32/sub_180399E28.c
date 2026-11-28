/*
 * XREFs of sub_180399E28 @ 0x180399E28
 * Callers:
 *     sub_1803950AC @ 0x1803950AC (sub_1803950AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180399E28(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax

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
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &unk_180638AE0, 10LL, a4);
}
