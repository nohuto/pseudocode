/*
 * XREFs of ExpressCompatibilitySavePortRegisters @ 0x1C0018F0C
 * Callers:
 *     PciPowerDownDevice @ 0x1C00028C8 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C00580A0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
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
  _BYTE v14[16]; // [rsp+40h] [rbp-19h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+50h] [rbp-9h] BYREF
  int *p_Flink; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int *p_SignalState; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]

  v1 = *(_QWORD *)(a1 + 8);
  PciReadDeviceConfig(v1, &v11, *(unsigned __int8 *)(v1 + 56) + 8, 2u);
  v3 = *(_DWORD *)a1;
  v10[0] = 0;
  v4 = 163;
  if ( v3 <= 7 && _bittest(&v4, v3) )
    PciReadDeviceConfig(v1, v10, *(unsigned __int8 *)(v1 + 56) + 16, 2u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 80), *(_DWORD *)(v1 + 28), (__int64)v14) >= 0
    && PciIsSameDevice(v1, (__int64)v14) )
  {
    *(_WORD *)(a1 + 16) = v11;
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v4, *(_DWORD *)a1) )
      *(_WORD *)(a1 + 32) = v10[0];
    _InterlockedIncrement(&WPP_MAIN_CB.DeviceLock.Header.SignalState);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead);
    if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(v6, v5) )
    {
      Flink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
      SignalState = WPP_MAIN_CB.DeviceLock.Header.SignalState;
      p_Flink = &Flink;
      p_SignalState = &SignalState;
      v17 = 4LL;
      v19 = 4LL;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C0024C3E, v7, v8, 4u, &pData);
    }
  }
  return 0LL;
}
