/*
 * XREFs of sub_140055D0C @ 0x140055D0C
 * Callers:
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140055D0C(__int64 a1, __int64 a2, __int64 a3, const char *a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v6; // r8

  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)(a5 + 2 * v6) );
  }
  if ( a4 )
  {
    do
      ++v5;
    while ( a4[v5] );
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, &unk_14008AE30, 39LL, a4);
}
