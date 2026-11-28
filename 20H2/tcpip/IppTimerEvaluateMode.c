/*
 * XREFs of IppTimerEvaluateMode @ 0x1C003E780
 * Callers:
 *     IppTimeout @ 0x1C003D050 (IppTimeout.c)
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C00FB074 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 */

char __fastcall IppTimerEvaluateMode(int a1)
{
  char v2; // r10
  _DWORD *v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned int v6; // eax
  unsigned int v7; // edx
  char result; // al
  char v9; // cl
  int v10; // [rsp+58h] [rbp+18h] BYREF
  int v11; // [rsp+60h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+28h] BYREF

  v10 = 0;
  v11 = 0;
  v12 = 0;
  ExGetCurrentProcessorCounts(&v10, &v11, &v12);
  v2 = v12;
  v3 = IppPerProcessorCounts;
  v4 = 3LL * v12;
  v5 = v11 - *((_DWORD *)IppPerProcessorCounts + 3 * v12 + 2);
  if ( v11 == *((_DWORD *)IppPerProcessorCounts + 3 * v12 + 2) )
  {
    v7 = *((_DWORD *)IppPerProcessorCounts + 3 * v12);
  }
  else
  {
    v6 = 100 * (v10 - *((_DWORD *)IppPerProcessorCounts + 3 * v12 + 1));
    IppTimerLastCpuMeasuredTick = a1;
    v7 = (*((_DWORD *)IppPerProcessorCounts + 3 * v12) - v6 / v5 + 100) >> 1;
    *((_DWORD *)IppPerProcessorCounts + 3 * v12) = v7;
    v3[v4 + 1] = v10;
    v3[v4 + 2] = v11;
    v2 = v12;
  }
  result = IppTimerAperiodicMode;
  if ( IppTimerAperiodicMode )
  {
    if ( v7 < 0x5A )
      return result;
  }
  else if ( v7 > 0x46 )
  {
    return result;
  }
  v9 = IppTimerAperiodicMode == 0;
  IppTimerAperiodicMode = IppTimerAperiodicMode == 0;
  if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 8) != 0 )
    return McTemplateK0qqqqq_EtwWriteTransfer(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCPIP_TIMER_STATE_CHANGE,
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
             0,
             v2,
             v9,
             v7,
             IppTimerLastCpuMeasuredTick);
  return result;
}
