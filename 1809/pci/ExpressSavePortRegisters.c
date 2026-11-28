/*
 * XREFs of ExpressSavePortRegisters @ 0x1C00192C8
 * Callers:
 *     PciPowerDownDevice @ 0x1C00028C8 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C00580A0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C000BFE1 (__chkstk_0.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     _TlgKeywordOn @ 0x1C001391C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013950 (_TlgWrite.c)
 *     ExpressSaveLtrCapability @ 0x1C001EA3C (ExpressSaveLtrCapability.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001FB08 (ExpressSaveTphRequesterCapability.c)
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  _WORD *v3; // rsi
  unsigned int v4; // eax
  int v5; // ecx
  unsigned __int8 v6; // al
  unsigned __int16 v7; // ax
  int v8; // ecx
  unsigned __int16 v9; // dx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  void *v13; // rsp
  void *v14; // rsp
  unsigned __int16 v15; // ax
  __int64 v16; // rcx
  unsigned int v17; // r8d
  unsigned __int16 v18; // ax
  ULONGLONG v19; // rdx
  const struct _TlgProvider_t *v20; // rcx
  __int64 v21; // r8
  int v22; // ecx
  int v23; // ecx
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  _WORD v28[2]; // [rsp+30h] [rbp+0h] BYREF
  __int16 v29; // [rsp+34h] [rbp+4h] BYREF
  _WORD v30[2]; // [rsp+38h] [rbp+8h] BYREF
  __int16 v31; // [rsp+3Ch] [rbp+Ch] BYREF
  int v32; // [rsp+40h] [rbp+10h] BYREF
  int Blink; // [rsp+44h] [rbp+14h] BYREF
  int Flink_high; // [rsp+48h] [rbp+18h] BYREF
  _QWORD v35[2]; // [rsp+50h] [rbp+20h] BYREF
  __int64 v36; // [rsp+60h] [rbp+30h] BYREF
  _BYTE v37[24]; // [rsp+68h] [rbp+38h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+80h] [rbp+50h] BYREF
  int *p_Blink; // [rsp+A0h] [rbp+70h]
  __int64 v40; // [rsp+A8h] [rbp+78h]
  int *p_Flink_high; // [rsp+B0h] [rbp+80h]
  __int64 v42; // [rsp+B8h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  PciReadDeviceConfig(v1, &v31, *(unsigned __int8 *)(v1 + 56) + 8, 2u);
  v4 = *(_DWORD *)a1;
  v5 = 163;
  v29 = 0;
  if ( v4 <= 7 && _bittest(&v5, v4) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v29, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16, 2u);
  v6 = *(_BYTE *)(a1 + 40) & 0xF;
  v30[0] = 0;
  if ( v6 >= 2u )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v30, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 40, 2u);
  v35[1] = 0LL;
  v36 = 0LL;
  v7 = *(_WORD *)(a1 + 1586);
  if ( v7 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v36, v7 + 8, 8u);
  v8 = 1699;
  v35[0] = 0LL;
  if ( *(_DWORD *)a1 <= 0xAu && _bittest(&v8, *(_DWORD *)a1) && *(_WORD *)(a1 + 1572) )
    ExpressSaveLtrCapability(a1, v35, 0LL);
  v9 = *(_WORD *)(a1 + 240);
  if ( v9 )
  {
    v10 = *(unsigned int *)(a1 + 1644);
    v11 = v10 + 15;
    if ( v10 + 15 < v10 )
      v11 = 0xFFFFFFFFFFFFFF0LL;
    v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    v13 = alloca(v12);
    v14 = alloca(v12);
    v3 = v28;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v28, v9 + 12, v10);
  }
  v15 = *(_WORD *)(a1 + 198);
  v28[0] = 0;
  if ( v15 )
  {
    v16 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(v16 + 1352) & 0x1000000000000LL) != 0 )
      v17 = v15 + 8;
    else
      v17 = v15 + 6;
    PciReadDeviceConfig(v16, v28, v17, 2u);
  }
  v18 = *(_WORD *)(a1 + 208);
  v32 = 0;
  if ( v18 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v32, v18 + 8, 4u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 80), *(_DWORD *)(v1 + 28), (__int64)v37) >= 0
    && PciIsSameDevice(v1, (__int64)v37) )
  {
    *(_WORD *)(a1 + 42) = v31;
    if ( *(_DWORD *)a1 <= 7u )
    {
      v22 = 163;
      if ( _bittest(&v22, *(_DWORD *)a1) )
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = v29;
    }
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      *(_WORD *)(a1 + 46) = v30[0];
    if ( *(_WORD *)(a1 + 1540) )
      ExpressSaveTphRequesterCapability(a1);
    if ( *(_WORD *)(a1 + 1586) )
    {
      *(_QWORD *)(a1 + 1600) = v36;
      *(_BYTE *)(a1 + 1588) = 1;
    }
    if ( *(_DWORD *)a1 <= 0xAu )
    {
      v23 = 1699;
      if ( _bittest(&v23, *(_DWORD *)a1) )
      {
        if ( *(_WORD *)(a1 + 1572) )
        {
          LOBYTE(v21) = 1;
          ExpressSaveLtrCapability(a1, v35, v21);
        }
      }
    }
    if ( *(_WORD *)(a1 + 240) )
    {
      memmove(*(void **)(a1 + 1648), v3, *(unsigned int *)(a1 + 1644));
      _InterlockedOr((volatile signed __int32 *)(a1 + 1656), 1u);
    }
    if ( *(_WORD *)(a1 + 198) )
    {
      *(_WORD *)(a1 + 200) = v28[0];
      _InterlockedOr((volatile signed __int32 *)(a1 + 1656), 2u);
    }
    if ( *(_WORD *)(a1 + 208) )
    {
      *(_DWORD *)(a1 + 220) = v32;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1656), 4u);
    }
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink + 1);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( (unsigned int)dword_1C002C0C8 > 5 && TlgKeywordOn(v20, v19) )
    {
      Blink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink;
      Flink_high = HIDWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
      p_Blink = &Blink;
      p_Flink_high = &Flink_high;
      v40 = 4LL;
      v42 = 4LL;
      TlgWrite(v24, &unk_1C0024C7E, v25, v26, 4u, &pData);
    }
  }
  return 0LL;
}
