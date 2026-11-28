/*
 * XREFs of ExpressSavePortRegisters @ 0x1C001DCC8
 * Callers:
 *     PciPowerDownDevice @ 0x1C0004248 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C005F0B0 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C005F7A8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciIsSameDevice @ 0x1C0008FD0 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0009480 (PciReadSlotIdData.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0011020 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C00115B2 (__chkstk_0.c)
 *     memmove @ 0x1C00116C0 (memmove.c)
 *     _tlgKeywordOn @ 0x1C0017730 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0017764 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     ExpressSaveLtrCapability @ 0x1C00246BC (ExpressSaveLtrCapability.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C00259D4 (ExpressSaveTphRequesterCapability.c)
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 *v3; // rsi
  unsigned int v4; // eax
  int v5; // ecx
  unsigned __int8 v6; // al
  int v7; // eax
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // edx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  void *v13; // rsp
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  int v17; // eax
  __int64 v18; // r8
  int v19; // ecx
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int8 v25[4]; // [rsp+30h] [rbp+0h] BYREF
  unsigned __int8 v26[4]; // [rsp+34h] [rbp+4h] BYREF
  unsigned __int8 v27[4]; // [rsp+38h] [rbp+8h] BYREF
  unsigned __int8 v28[4]; // [rsp+3Ch] [rbp+Ch] BYREF
  int v29; // [rsp+40h] [rbp+10h] BYREF
  int Blink; // [rsp+44h] [rbp+14h] BYREF
  int Flink_high; // [rsp+48h] [rbp+18h] BYREF
  __int64 v32; // [rsp+50h] [rbp+20h] BYREF
  __int64 v33; // [rsp+58h] [rbp+28h] BYREF
  int v34; // [rsp+60h] [rbp+30h]
  __int16 v35; // [rsp+64h] [rbp+34h]
  __int128 v36; // [rsp+68h] [rbp+38h] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+80h] [rbp+50h] BYREF
  int *p_Blink; // [rsp+A0h] [rbp+70h]
  __int64 v39; // [rsp+A8h] [rbp+78h]
  int *p_Flink_high; // [rsp+B0h] [rbp+80h]
  __int64 v41; // [rsp+B8h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 8);
  *(_WORD *)v26 = 0;
  v33 = 0LL;
  v34 = 0;
  v3 = 0LL;
  v35 = 0;
  PciReadDeviceConfig(v1, v26, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v4 = *(_DWORD *)a1;
  v5 = 163;
  *(_WORD *)v27 = 0;
  if ( v4 <= 7 && _bittest(&v5, v4) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v27, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16, 2u);
  v6 = *(_BYTE *)(a1 + 40) & 0xF;
  *(_WORD *)v28 = 0;
  if ( v6 >= 2u )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v28, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 40, 2u);
  v7 = *(unsigned __int16 *)(a1 + 1794);
  v36 = 0LL;
  if ( (_WORD)v7 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v36 + 8, v7 + 8, 8u);
  v8 = *(_DWORD *)a1;
  v9 = 1699;
  v32 = 0LL;
  if ( v8 <= 0xA && _bittest(&v9, v8) && *(_WORD *)(a1 + 1780) )
    ExpressSaveLtrCapability(a1, &v32, 0LL);
  v10 = *(unsigned __int16 *)(a1 + 312);
  if ( (_WORD)v10 )
  {
    v11 = *(unsigned int *)(a1 + 1852);
    v12 = v11 + 15;
    if ( v11 + 15 < v11 )
      v12 = 0xFFFFFFFFFFFFFF0LL;
    v13 = alloca(v12 & 0xFFFFFFFFFFFFFFF0uLL);
    v3 = v25;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v25, v10 + 12, v11);
  }
  v14 = *(unsigned __int16 *)(a1 + 272);
  *(_WORD *)v25 = 0;
  if ( (_WORD)v14 )
  {
    v15 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(v15 + 1424) & 0x1000000000000LL) != 0 )
      v16 = v14 + 8;
    else
      v16 = v14 + 6;
    PciReadDeviceConfig(v15, v25, v16, 2u);
  }
  v17 = *(unsigned __int16 *)(a1 + 282);
  v29 = 0;
  if ( (_WORD)v17 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v29, v17 + 8, 4u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 144), *(_DWORD *)(v1 + 32), (__int64)&v33) >= 0
    && PciIsSameDevice(v1, (__int64)&v33) )
  {
    *(_WORD *)(a1 + 42) = *(_WORD *)v26;
    if ( *(_DWORD *)a1 <= 7u )
    {
      v19 = 163;
      if ( _bittest(&v19, *(_DWORD *)a1) )
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = *(_WORD *)v27;
    }
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      *(_WORD *)(a1 + 46) = *(_WORD *)v28;
    if ( *(_WORD *)(a1 + 1746) )
      ExpressSaveTphRequesterCapability(a1);
    if ( *(_WORD *)(a1 + 1794) )
    {
      *(_QWORD *)(a1 + 1808) = *((_QWORD *)&v36 + 1);
      *(_BYTE *)(a1 + 1796) = 1;
    }
    if ( *(_DWORD *)a1 <= 0xAu )
    {
      v20 = 1699;
      if ( _bittest(&v20, *(_DWORD *)a1) )
      {
        if ( *(_WORD *)(a1 + 1780) )
        {
          LOBYTE(v18) = 1;
          ExpressSaveLtrCapability(a1, &v32, v18);
        }
      }
    }
    if ( *(_WORD *)(a1 + 312) )
    {
      memmove(*(void **)(a1 + 1856), v3, *(unsigned int *)(a1 + 1852));
      _InterlockedOr((volatile signed __int32 *)(a1 + 1864), 1u);
    }
    if ( *(_WORD *)(a1 + 272) )
    {
      *(_WORD *)(a1 + 274) = *(_WORD *)v25;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1864), 2u);
    }
    if ( *(_WORD *)(a1 + 282) )
    {
      *(_DWORD *)(a1 + 292) = v29;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1864), 4u);
    }
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink + 1);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( (unsigned int)dword_1C0032288 > 5 && tlgKeywordOn() )
    {
      Blink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink;
      p_Blink = &Blink;
      Flink_high = HIDWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
      p_Flink_high = &Flink_high;
      v39 = 4LL;
      v41 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v21, (unsigned __int8 *)dword_1C002B2D2, v22, v23, 4u, &v37);
    }
  }
  return 0LL;
}
