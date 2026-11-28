/*
 * XREFs of sub_14005DB64 @ 0x14005DB64
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_140011B40 @ 0x140011B40 (sub_140011B40.c)
 *     sub_14002E710 @ 0x14002E710 (sub_14002E710.c)
 *     sub_14007080C @ 0x14007080C (sub_14007080C.c)
 *     sub_140072094 @ 0x140072094 (sub_140072094.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14005DB64(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4)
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
