/*
 * XREFs of IppTimerEvaluateMode @ 0x1C000EB94
 * Callers:
 *     IppTimeout @ 0x1C000D160 (IppTimeout.c)
 * Callees:
 *     McTemplateK0qqqqq @ 0x1C01126E4 (McTemplateK0qqqqq.c)
 */

char __fastcall IppTimerEvaluateMode(int a1)
{
  char v2; // r10
  _DWORD *v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // r11d
  unsigned int v7; // eax
  char result; // al
  char v9; // dl
  char v10; // cl
  int v11; // [rsp+58h] [rbp+10h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+20h] BYREF

  ExGetCurrentProcessorCounts(&v11, &v12, &v13);
  v2 = v13;
  v3 = IppPerProcessorCounts;
  v4 = 3LL * v13;
  v5 = *((_DWORD *)IppPerProcessorCounts + 3 * v13);
  v6 = v12 - *((_DWORD *)IppPerProcessorCounts + 3 * v13 + 2);
  if ( v12 != *((_DWORD *)IppPerProcessorCounts + 3 * v13 + 2) )
  {
    v7 = 100 * (v11 - *((_DWORD *)IppPerProcessorCounts + 3 * v13 + 1));
    IppTimerLastCpuMeasuredTick = a1;
    v5 = (v5 - v7 / v6 + 100) >> 1;
    *((_DWORD *)IppPerProcessorCounts + 3 * v13) = v5;
    v3[v4 + 1] = v11;
    v3[v4 + 2] = v12;
    v2 = v13;
  }
  result = IppTimerAperiodicMode;
  v9 = v5;
  if ( IppTimerAperiodicMode )
  {
    if ( v5 < 0x5A )
      return result;
  }
  else if ( v5 > 0x46 )
  {
    return result;
  }
  v10 = IppTimerAperiodicMode == 0;
  IppTimerAperiodicMode = IppTimerAperiodicMode == 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x80000) != 0 )
    return McTemplateK0qqqqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCPIP_TIMER_STATE_CHANGE,
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
             0,
             v2,
             v10,
             v9,
             IppTimerLastCpuMeasuredTick);
  return result;
}
