/*
 * XREFs of sub_14007A0D0 @ 0x14007A0D0
 * Callers:
 *     sub_140079C20 @ 0x140079C20 (sub_140079C20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14007A0D0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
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
  return EtwTraceMessage(a1, 43LL, &unk_140095AD0, 17LL, a4);
}
