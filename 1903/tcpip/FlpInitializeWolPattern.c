/*
 * XREFs of FlpInitializeWolPattern @ 0x1C008BD78
 * Callers:
 *     FlpSetLocalPortWakePattern @ 0x1C008B954 (FlpSetLocalPortWakePattern.c)
 *     FlpSetWolPattern @ 0x1C008BAB0 (FlpSetWolPattern.c)
 *     FlpEnableWakeup @ 0x1C00C86E0 (FlpEnableWakeup.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C00C87A0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C00C893C (FlpCreateTcpSynWolPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C00D192C (FlpSetDirectWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C01B01EC (FlpCreateTcpWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C01B5610 (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall FlpInitializeWolPattern(ULONG *a1, ULONG a2, _RTL_BITMAP *a3, _QWORD *a4)
{
  unsigned __int64 v8; // rsi

  v8 = (((unsigned __int64)a2 + 31) >> 3) & 0xFFFFFFFC;
  memset(a1, 0, (unsigned int)v8 + a2 + 196);
  *a1 = 12845696;
  a1[3] = 1;
  a1[2] = 0x10000000;
  a1[43] = a2;
  a1[40] = a3 != 0LL ? 0xC4 : 0;
  a1[41] = a3 != 0LL ? v8 : 0;
  a1[42] = a4 != 0LL ? v8 + 196 : 0;
  a1[37] = 0;
  if ( a3 )
    RtlInitializeBitMap(a3, a1 + 49, 8 * v8);
  if ( a4 )
    *a4 = (char *)a1 + (unsigned int)v8 + 196;
}
