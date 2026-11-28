/*
 * XREFs of FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01A3458
 * Callers:
 *     FlpAddLocalPortWolPattern @ 0x1C019F400 (FlpAddLocalPortWolPattern.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A26B0 (FlpSetDirectTcpPattern.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpUpdateWakeSlotStatisticWatermarks(_DWORD *a1)
{
  __int64 result; // rax
  int v2; // edx

  result = (unsigned int)a1[227];
  v2 = a1[226];
  if ( (unsigned int)(v2 + result) > a1[228] )
  {
    a1[229] = v2;
    a1[230] = result;
    a1[228] = v2 + result;
  }
  return result;
}
