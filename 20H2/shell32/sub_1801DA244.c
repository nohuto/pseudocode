/*
 * XREFs of sub_1801DA244 @ 0x1801DA244
 * Callers:
 *     sub_1801C95FC @ 0x1801C95FC (sub_1801C95FC.c)
 *     sub_1801D0778 @ 0x1801D0778 (sub_1801D0778.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DA244(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax

  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( !a4 )
    a4 = "NULL";
  return EtwTraceMessage(a1, 43LL, &unk_180625B38, a2, a4);
}
