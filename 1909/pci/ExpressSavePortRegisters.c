/*
 * XREFs of ExpressSavePortRegisters @ 0x1C0019AB8
 * Callers:
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C0059A30 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C0059E98 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C000E3C1 (__chkstk_0.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     ExpressSaveLtrCapability @ 0x1C001F6F4 (ExpressSaveLtrCapability.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002039C (ExpressSaveTphRequesterCapability.c)
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  _WORD *v3; // rsi
  unsigned int v4; // eax
  int v5; // ecx
  unsigned __int8 v6; // al
  unsigned __int16 v7; // ax
  unsigned int v8; // eax
  int v9; // ecx
  unsigned __int16 v10; // dx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rax
  void *v14; // rsp
  void *v15; // rsp
  unsigned __int16 v16; // ax
  __int64 v17; // rcx
  unsigned int v18; // r8d
  unsigned __int16 v19; // ax
  ULONGLONG v20; // rdx
  const struct _TlgProvider_t *v21; // rcx
  __int64 v22; // r8
  int v23; // ecx
  int v24; // ecx
  const struct _TlgProvider_t *v25; // rcx
  const GUID *v26; // r8
  const GUID *v27; // r9
  _WORD v29[2]; // [rsp+30h] [rbp+0h] BYREF
  __int16 v30; // [rsp+34h] [rbp+4h] BYREF
  _WORD v31[2]; // [rsp+38h] [rbp+8h] BYREF
  __int16 v32; // [rsp+3Ch] [rbp+Ch] BYREF
  int v33; // [rsp+40h] [rbp+10h] BYREF
  int Blink; // [rsp+44h] [rbp+14h] BYREF
  int Flink_high; // [rsp+48h] [rbp+18h] BYREF
  __int64 v36; // [rsp+50h] [rbp+20h] BYREF
  __int64 v37; // [rsp+58h] [rbp+28h] BYREF
  int v38; // [rsp+60h] [rbp+30h]
  __int16 v39; // [rsp+64h] [rbp+34h]
  __int64 v40; // [rsp+68h] [rbp+38h]
  __int64 v41; // [rsp+70h] [rbp+40h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+80h] [rbp+50h] BYREF
  int *p_Blink; // [rsp+A0h] [rbp+70h]
  __int64 v44; // [rsp+A8h] [rbp+78h]
  int *p_Flink_high; // [rsp+B0h] [rbp+80h]
  __int64 v46; // [rsp+B8h] [rbp+88h]

  v1 = *(_QWORD *)(a1 + 8);
  v30 = 0;
  v37 = 0LL;
  v38 = 0;
  v3 = 0LL;
  v39 = 0;
  PciReadDeviceConfig(v1, &v30, *(unsigned __int8 *)(v1 + 60) + 8, 2u);
  v4 = *(_DWORD *)a1;
  v5 = 163;
  v31[0] = 0;
  if ( v4 <= 7 && _bittest(&v5, v4) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v31, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 16, 2u);
  v6 = *(_BYTE *)(a1 + 40) & 0xF;
  v32 = 0;
  if ( v6 >= 2u )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v32, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 60LL) + 40, 2u);
  v40 = 0LL;
  v41 = 0LL;
  v7 = *(_WORD *)(a1 + 1594);
  if ( v7 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v41, v7 + 8, 8u);
  v8 = *(_DWORD *)a1;
  v9 = 1699;
  v36 = 0LL;
  if ( v8 <= 0xA && _bittest(&v9, v8) && *(_WORD *)(a1 + 1580) )
    ExpressSaveLtrCapability(a1, &v36, 0LL);
  v10 = *(_WORD *)(a1 + 248);
  if ( v10 )
  {
    v11 = *(unsigned int *)(a1 + 1652);
    v12 = v11 + 15;
    if ( v11 + 15 < v11 )
      v12 = 0xFFFFFFFFFFFFFF0LL;
    v13 = v12 & 0xFFFFFFFFFFFFFFF0uLL;
    v14 = alloca(v13);
    v15 = alloca(v13);
    v3 = v29;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v29, v10 + 12, v11);
  }
  v16 = *(_WORD *)(a1 + 204);
  v29[0] = 0;
  if ( v16 )
  {
    v17 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(v17 + 1408) & 0x1000000000000LL) != 0 )
      v18 = v16 + 8;
    else
      v18 = v16 + 6;
    PciReadDeviceConfig(v17, v29, v18, 2u);
  }
  v19 = *(_WORD *)(a1 + 214);
  v33 = 0;
  if ( v19 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v33, v19 + 8, 4u);
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 128), *(_DWORD *)(v1 + 32), (__int64)&v37) >= 0
    && PciIsSameDevice(v1, (__int64)&v37) )
  {
    *(_WORD *)(a1 + 42) = v30;
    if ( *(_DWORD *)a1 <= 7u )
    {
      v23 = 163;
      if ( _bittest(&v23, *(_DWORD *)a1) )
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = v31[0];
    }
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      *(_WORD *)(a1 + 46) = v32;
    if ( *(_WORD *)(a1 + 1548) )
      ExpressSaveTphRequesterCapability(a1);
    if ( *(_WORD *)(a1 + 1594) )
    {
      *(_QWORD *)(a1 + 1608) = v41;
      *(_BYTE *)(a1 + 1596) = 1;
    }
    if ( *(_DWORD *)a1 <= 0xAu )
    {
      v24 = 1699;
      if ( _bittest(&v24, *(_DWORD *)a1) )
      {
        if ( *(_WORD *)(a1 + 1580) )
        {
          LOBYTE(v22) = 1;
          ExpressSaveLtrCapability(a1, &v36, v22);
        }
      }
    }
    if ( *(_WORD *)(a1 + 248) )
    {
      memmove(*(void **)(a1 + 1656), v3, *(unsigned int *)(a1 + 1652));
      _InterlockedOr((volatile signed __int32 *)(a1 + 1664), 1u);
    }
    if ( *(_WORD *)(a1 + 204) )
    {
      *(_WORD *)(a1 + 206) = v29[0];
      _InterlockedOr((volatile signed __int32 *)(a1 + 1664), 2u);
    }
    if ( *(_WORD *)(a1 + 214) )
    {
      *(_DWORD *)(a1 + 224) = v33;
      _InterlockedOr((volatile signed __int32 *)(a1 + 1664), 4u);
    }
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink + 1);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink);
    if ( (unsigned int)dword_1C002D0D8 > 5 && TlgKeywordOn(v21, v20) )
    {
      Blink = (int)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink;
      Flink_high = HIDWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
      p_Blink = &Blink;
      p_Flink_high = &Flink_high;
      v44 = 4LL;
      v46 = 4LL;
      TlgWrite(v25, &unk_1C002610A, v26, v27, 4u, &pData);
    }
  }
  return 0LL;
}
