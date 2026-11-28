/*
 * XREFs of FlpInitializeWolPattern @ 0x1C0081F24
 * Callers:
 *     FlpSetWolPattern @ 0x1C00802B4 (FlpSetWolPattern.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0192DE8 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01930D0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01939D4 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C0193BBC (FlpCreateTcpWolPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C0196158 (FlpSetDirectWolPattern.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C0196F38 (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

void __fastcall FlpInitializeWolPattern(ULONG *a1, ULONG a2, _RTL_BITMAP *a3, _QWORD *a4)
{
  unsigned __int64 v8; // rdi
  ULONG v9; // r8d

  v8 = (((unsigned __int64)a2 + 31) >> 3) & 0xFFFFFFFC;
  memset(a1, 0, (unsigned int)v8 + a2 + 196);
  if ( a4 )
    v9 = v8 + 196;
  else
    v9 = 0;
  *a1 = 12845696;
  a1[3] = 1;
  a1[2] = 0x10000000;
  a1[42] = v9;
  a1[43] = a2;
  a1[41] = a3 != 0LL ? v8 : 0;
  a1[40] = a3 != 0LL ? 0xC4 : 0;
  a1[37] = 0;
  if ( a3 )
    RtlInitializeBitMap(a3, a1 + 49, 8 * v8);
  if ( a4 )
    *a4 = (char *)a1 + (unsigned int)v8 + 196;
}
