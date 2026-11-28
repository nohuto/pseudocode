/*
 * XREFs of sub_14006679C @ 0x14006679C
 * Callers:
 *     sub_140066050 @ 0x140066050 (sub_140066050.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14006679C(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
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
  return EtwTraceMessage(a1, 43LL, &unk_140092808, a2, a4);
}
