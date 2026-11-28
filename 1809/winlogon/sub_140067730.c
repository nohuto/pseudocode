/*
 * XREFs of sub_140067730 @ 0x140067730
 * Callers:
 *     sub_140066E84 @ 0x140066E84 (sub_140066E84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140067730(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a4[2 * v4] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &unk_14008B158, 22LL, a4);
}
