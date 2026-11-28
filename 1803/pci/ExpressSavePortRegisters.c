/*
 * XREFs of ExpressSavePortRegisters @ 0x1C001832C
 * Callers:
 *     PciPowerDownDevice @ 0x1C0002524 (PciPowerDownDevice.c)
 *     PciDevice_Stop @ 0x1C0052070 (PciDevice_Stop.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0004640 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004BC0 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     __chkstk_0 @ 0x1C000C3D1 (__chkstk_0.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     _TlgKeywordOn @ 0x1C00131DC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013210 (_TlgWrite.c)
 *     ExpressSaveLtrCapability @ 0x1C001C45C (ExpressSaveLtrCapability.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C001D7C0 (ExpressSaveTphRequesterCapability.c)
 */

__int64 __fastcall ExpressSavePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  _WORD *v3; // rsi
  unsigned int v4; // eax
  int v5; // r13d
  unsigned __int8 v6; // al
  unsigned __int16 v7; // ax
  int v8; // r12d
  unsigned __int16 v9; // dx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  void *v13; // rsp
  void *v14; // rsp
  unsigned __int16 v15; // ax
  __int64 v16; // rcx
  unsigned int v17; // r8d
  ULONGLONG v18; // rdx
  const struct _TlgProvider_t *v19; // rcx
  __int64 v20; // r8
  const GUID *v21; // r8
  const GUID *v22; // r9
  _WORD v24[2]; // [rsp+30h] [rbp+0h] BYREF
  __int16 v25; // [rsp+34h] [rbp+4h] BYREF
  _WORD v26[2]; // [rsp+38h] [rbp+8h] BYREF
  __int16 v27; // [rsp+3Ch] [rbp+Ch] BYREF
  int DpcData_high; // [rsp+40h] [rbp+10h] BYREF
  int DpcData; // [rsp+44h] [rbp+14h] BYREF
  _QWORD v30[2]; // [rsp+48h] [rbp+18h] BYREF
  __int64 v31; // [rsp+58h] [rbp+28h] BYREF
  _BYTE v32[16]; // [rsp+60h] [rbp+30h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+70h] [rbp+40h] BYREF
  int *p_DpcData_high; // [rsp+90h] [rbp+60h]
  __int64 v35; // [rsp+98h] [rbp+68h]
  int *p_DpcData; // [rsp+A0h] [rbp+70h]
  __int64 v37; // [rsp+A8h] [rbp+78h]

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0LL;
  PciReadDeviceConfig(v1, &v27, *(unsigned __int8 *)(v1 + 56) + 8, 2u);
  v4 = *(_DWORD *)a1;
  v5 = 163;
  v25 = 0;
  if ( v4 <= 7 && _bittest(&v5, v4) )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v25, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16, 2u);
  v6 = *(_BYTE *)(a1 + 40) & 0xF;
  v26[0] = 0;
  if ( v6 >= 2u )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v26, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 40, 2u);
  v30[1] = 0LL;
  v31 = 0LL;
  v7 = *(_WORD *)(a1 + 1570);
  if ( v7 )
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v31, v7 + 8, 8u);
  v8 = 1699;
  v30[0] = 0LL;
  if ( *(_DWORD *)a1 <= 0xAu && _bittest(&v8, *(_DWORD *)a1) && *(_WORD *)(a1 + 1556) )
    ExpressSaveLtrCapability(a1, v30, 0LL);
  v9 = *(_WORD *)(a1 + 224);
  if ( v9 )
  {
    v10 = *(unsigned int *)(a1 + 1628);
    v11 = v10 + 15;
    if ( v10 + 15 < v10 )
      v11 = 0xFFFFFFFFFFFFFF0LL;
    v12 = v11 & 0xFFFFFFFFFFFFFFF0uLL;
    v13 = alloca(v12);
    v14 = alloca(v12);
    v3 = v24;
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), v24, v9 + 12, v10);
  }
  v15 = *(_WORD *)(a1 + 198);
  v24[0] = 0;
  if ( v15 )
  {
    v16 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(v16 + 1344) & 0x1000000000000LL) != 0 )
      v17 = v15 + 8;
    else
      v17 = v15 + 6;
    PciReadDeviceConfig(v16, v24, v17, 2u);
  }
  if ( (int)PciReadSlotIdData(*(_QWORD *)(v1 + 80), *(_DWORD *)(v1 + 28), (__int64)v32) >= 0
    && PciIsSameDevice(v1, (__int64)v32) )
  {
    *(_WORD *)(a1 + 42) = v27;
    if ( *(_DWORD *)a1 <= 7u && _bittest(&v5, *(_DWORD *)a1) )
      *(_WORD *)(*(_QWORD *)(a1 + 72) + 8LL) = v25;
    if ( (*(_BYTE *)(a1 + 40) & 0xFu) >= 2 )
      *(_WORD *)(a1 + 46) = v26[0];
    if ( *(_WORD *)(a1 + 1524) )
      ExpressSaveTphRequesterCapability(a1);
    if ( *(_WORD *)(a1 + 1570) )
    {
      *(_QWORD *)(a1 + 1584) = v31;
      *(_BYTE *)(a1 + 1572) = 1;
    }
    if ( *(_DWORD *)a1 <= 0xAu && _bittest(&v8, *(_DWORD *)a1) && *(_WORD *)(a1 + 1556) )
    {
      LOBYTE(v20) = 1;
      ExpressSaveLtrCapability(a1, v30, v20);
    }
    if ( *(_WORD *)(a1 + 224) )
    {
      memmove(*(void **)(a1 + 1632), v3, *(unsigned int *)(a1 + 1628));
      _InterlockedOr((volatile signed __int32 *)(a1 + 1640), 1u);
    }
    if ( *(_WORD *)(a1 + 198) )
    {
      *(_WORD *)(a1 + 200) = v24[0];
      _InterlockedOr((volatile signed __int32 *)(a1 + 1640), 2u);
    }
    _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.Dpc.DpcData);
  }
  else
  {
    _InterlockedIncrement((_DWORD *)&WPP_MAIN_CB.Dpc.DpcData + 1);
    if ( (unsigned int)dword_1C002A0D0 > 5 && TlgKeywordOn(v19, v18) )
    {
      DpcData_high = HIDWORD(WPP_MAIN_CB.Dpc.DpcData);
      DpcData = (int)WPP_MAIN_CB.Dpc.DpcData;
      p_DpcData_high = &DpcData_high;
      p_DpcData = &DpcData;
      v35 = 4LL;
      v37 = 4LL;
      TlgWrite((TraceLoggingHProvider)4, &unk_1C0022BE6, v21, v22, 4u, &pData);
    }
  }
  return 0LL;
}
