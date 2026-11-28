/*
 * XREFs of ExpressCompatibilitySavePortRegisters @ 0x1C00196E8
 * Callers:
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C0059A30 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0059E98 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 */

__int64 __fastcall ExpressCompatibilitySavePortRegisters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  int v4; // r14d
  ULONGLONG v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  _WORD v10[2]; // [rsp+30h] [rbp-29h] BYREF
  __int16 v11; // [rsp+34h] [rbp-25h] BYREF
  int Flink; // [rsp+38h] [rbp-21h] BYREF
  int SignalState; // [rsp+3Ch] [rbp-1Dh] BYREF
  __int64 v14; // [rsp+40h] [rbp-19h] BYREF
  int v15; // [rsp+48h] [rbp-11h]
  __int16 v16; // [rsp+4Ch] [rbp-Dh]
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-9h] BYREF
  int *p_Flink; // [rsp+70h] [rbp+17h]
  __int64 v19; // [rsp+78h] [rbp+1Fh]
  int *p_SignalState; // [rsp+80h] [rbp+27h]
  __int64 v21; // [rsp+88h] [rbp+2Fh]

  v1 = *(_QWORD *)(a1 + 8);
  v10[0] = 0;
  v14 = 0LL;
  v15 = 0;
  v16 = 0;
  PciReadDeviceConfig(v1, v10, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v3 = *(_DWORD *)a1;
  v4 = 163;
  v11 = 0;
  if ( v3 <= 7 && _bittest(&v4, v3) )
    PciReadDeviceConfig(v1, &v11, *(unsigned __int8 *)(v1 + 60) + 16, 2u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 128), *(_DWORD *)(v1 + 32), (__int64)&v14) >= 0
    && PciIsSameDevice(v1, (__int64)&v14) )
  {
    *(_WORD *)(a1 + 16) = v10[0];
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v4, *(_DWORD *)a1) )
      *(_WORD *)(a1 + 32) = v11;
    _InterlockedIncrement(&WPP_MAIN_CB.DeviceLock.Header.SignalState);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead);
    if ( (unsigned int)dword_1C002D0D8 > 5 && TlgKeywordOn(v6, v5) )
    {
      Flink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
      SignalState = WPP_MAIN_CB.DeviceLock.Header.SignalState;
      p_Flink = &Flink;
      p_SignalState = &SignalState;
      v19 = 4LL;
      v21 = 4LL;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C00260CA, v7, v8, 4u, &pData);
    }
  }
  return 0LL;
}
