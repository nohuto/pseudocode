/*
 * XREFs of NewRenoIncreaseCwndInSlowStart @ 0x1C014AA6C
 * Callers:
 *     NewRenoCumulativeAck @ 0x1C014DFBC (NewRenoCumulativeAck.c)
 *     DctcpCumulativeAck @ 0x1C014E0A0 (DctcpCumulativeAck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NewRenoIncreaseCwndInSlowStart(
        unsigned int *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v5; // r10d
  int v6; // eax
  int v7; // r9d
  unsigned int v8; // r8d

  v5 = *a1;
  v6 = a5;
  if ( 8 * a3 < a5 )
    v6 = 8 * a3;
  if ( v5 + v6 < a4 )
  {
    v7 = a5;
    if ( 8 * a3 < a5 )
      v7 = 8 * a3;
    a4 = v5 + v7;
  }
  if ( a4 < a2 )
  {
    v8 = 0;
  }
  else
  {
    a4 = a2;
    v8 = v5 - a2 + a5;
  }
  *a1 = a4;
  return v8;
}
