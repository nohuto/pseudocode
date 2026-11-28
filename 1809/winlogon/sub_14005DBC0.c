/*
 * XREFs of sub_14005DBC0 @ 0x14005DBC0
 * Callers:
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 *     sub_14006B900 @ 0x14006B900 (sub_14006B900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14005DBC0(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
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
  return EtwTraceMessage(a1, 43LL, a3, a2, a4);
}
