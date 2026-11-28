/*
 * XREFs of FlpUpdateWakeSlotStatisticWatermarks @ 0x1C01B03AC
 * Callers:
 *     FlpSetLocalPortWakePattern @ 0x1C00AB340 (FlpSetLocalPortWakePattern.c)
 *     FlpEnableWakeup @ 0x1C00D6200 (FlpEnableWakeup.c)
 *     FlpSetDirectTcpPattern @ 0x1C01AFC10 (FlpSetDirectTcpPattern.c)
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
