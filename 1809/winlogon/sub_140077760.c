/*
 * XREFs of sub_140077760 @ 0x140077760
 * Callers:
 *     sub_140076EB0 @ 0x140076EB0 (sub_140076EB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140077760(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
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
  return EtwTraceMessage(a1, 43LL, &unk_14008B728, a2, a4);
}
