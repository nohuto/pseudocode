/*
 * XREFs of ExpressCompatibilitySavePortRegisters @ 0x1C001D900
 * Callers:
 *     PciPowerDownDevice @ 0x1C0004248 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C005F0B0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C005F7A8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0008FD0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0009480 (PciReadSlotIdData.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     _tlgKeywordOn @ 0x1C0017730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0017764 (_tlgWriteTransfer_EtwWriteTransfer.c)
 */

__int64 __fastcall ExpressCompatibilitySavePortRegisters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v3; // eax
  int v4; // r14d
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int8 v8[4]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int8 v9[4]; // [rsp+34h] [rbp-25h] BYREF
  int Flink; // [rsp+38h] [rbp-21h] BYREF
  int SignalState; // [rsp+3Ch] [rbp-1Dh] BYREF
  __int64 v12; // [rsp+40h] [rbp-19h] BYREF
  int v13; // [rsp+48h] [rbp-11h]
  __int16 v14; // [rsp+4Ch] [rbp-Dh]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-9h] BYREF
  int *p_Flink; // [rsp+70h] [rbp+17h]
  __int64 v17; // [rsp+78h] [rbp+1Fh]
  int *p_SignalState; // [rsp+80h] [rbp+27h]
  __int64 v19; // [rsp+88h] [rbp+2Fh]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v8 = 0;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  PciReadDeviceConfig(v1, v8, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v3 = *(_DWORD *)a1;
  v4 = 163;
  *(_WORD *)v9 = 0;
  if ( v3 <= 7 && _bittest(&v4, v3) )
    PciReadDeviceConfig(v1, v9, *(unsigned __int8 *)(v1 + 60) + 16, 2u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 32), (__int64)&v12) >= 0
    && PciIsSameDevice(v1, (__int64)&v12) )
  {
    *(_WORD *)(a1 + 16) = *(_WORD *)v8;
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v4, *(_DWORD *)a1) )
      *(_WORD *)(a1 + 32) = *(_WORD *)v9;
    _InterlockedIncrement(&WPP_MAIN_CB.DeviceLock.Header.SignalState);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead);
    if ( (unsigned int)dword_1C0032288 > 5 && tlgKeywordOn() )
    {
      Flink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink;
      v17 = 4LL;
      p_Flink = &Flink;
      SignalState = WPP_MAIN_CB.DeviceLock.Header.SignalState;
      p_SignalState = &SignalState;
      v19 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C002B292, v5, v6, 4u, &v15);
    }
  }
  return 0LL;
}
