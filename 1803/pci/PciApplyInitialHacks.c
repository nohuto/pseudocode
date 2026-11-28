/*
 * XREFs of PciApplyInitialHacks @ 0x1C0037050
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C0003EDC (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C00131DC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013210 (_TlgWrite.c)
 *     PciApplyBrokenVideoHack @ 0x1C0053528 (PciApplyBrokenVideoHack.c)
 *     PciApplyIdeHacks @ 0x1C0053578 (PciApplyIdeHacks.c)
 */

void __fastcall PciApplyInitialHacks(__int64 a1)
{
  __int64 v2; // r8
  ULONGLONG v3; // rdx
  __int64 v4; // r9
  ULONGLONG v5; // rcx
  char v6; // al
  __int16 v7; // ax
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  _BYTE v11[4]; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int16 v12; // [rsp+3Ch] [rbp-55h] BYREF
  int v13; // [rsp+40h] [rbp-51h] BYREF
  int v14; // [rsp+44h] [rbp-4Dh] BYREF
  int v15; // [rsp+48h] [rbp-49h] BYREF
  int v16; // [rsp+4Ch] [rbp-45h] BYREF
  int v17; // [rsp+50h] [rbp-41h] BYREF
  int v18; // [rsp+54h] [rbp-3Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-39h] BYREF
  int *v20; // [rsp+78h] [rbp-19h]
  __int64 v21; // [rsp+80h] [rbp-11h]
  int *v22; // [rsp+88h] [rbp-9h]
  __int64 v23; // [rsp+90h] [rbp-1h]
  int *v24; // [rsp+98h] [rbp+7h]
  __int64 v25; // [rsp+A0h] [rbp+Fh]
  int *v26; // [rsp+A8h] [rbp+17h]
  __int64 v27; // [rsp+B0h] [rbp+1Fh]
  int *v28; // [rsp+B8h] [rbp+27h]
  __int64 v29; // [rsp+C0h] [rbp+2Fh]
  int *v30; // [rsp+C8h] [rbp+37h]
  __int64 v31; // [rsp+D0h] [rbp+3Fh]

  PciReadDeviceConfig(a1, &v12, 4u, 2u);
  v3 = *(_QWORD *)(a1 + 1344);
  v4 = v12;
  if ( (v3 & 0x20000000) != 0 )
  {
    *(_BYTE *)(a1 + 47) = 0;
    *(_DWORD *)(a1 + 1032) = (v4 & 7) != 0 ? 1 : 4;
  }
  v5 = v3;
  if ( (v3 & 0x100000000LL) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 80);
    if ( !*(_QWORD *)(v2 + 96) && (*(_BYTE *)(v2 + 656) & 8) == 0 )
    {
      PciApplyBrokenVideoHack(*(_QWORD *)(a1 + 80));
      v5 = *(_QWORD *)(a1 + 1344);
      v4 = v12;
    }
  }
  if ( (v5 & 0x400000) != 0 )
  {
    *(_DWORD *)(a1 + 40) = 0;
    *(_BYTE *)(a1 + 48) = 0;
  }
  if ( (v5 & 0x200000000LL) != 0 )
  {
    *(_WORD *)(a1 + 37) = -32760;
    v6 = 8;
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 37);
  }
  if ( v6 == 1 )
  {
    v6 = 1;
    if ( *(_BYTE *)(a1 + 38) == 1 )
    {
      PciApplyIdeHacks(a1, v3, v2, v4);
      v6 = *(_BYTE *)(a1 + 37);
      LOBYTE(v4) = v12;
    }
  }
  if ( !v6 && (v6 = 0, *(_BYTE *)(a1 + 38) == 1) || v6 == 3 && !*(_BYTE *)(a1 + 38) )
  {
    v7 = v4 & 3 | 4;
    *(_WORD *)(a1 + 58) = v7;
    if ( v7 != 7 && (unsigned int)dword_1C002A0D0 > 5 && TlgKeywordOn((TraceLoggingHProvider)v5, v3) )
    {
      v14 = (unsigned __int16)v10;
      v15 = *(unsigned __int16 *)(a1 + 32);
      v16 = *(unsigned __int16 *)(a1 + 34);
      v17 = *(unsigned __int8 *)(a1 + 36);
      v18 = *(unsigned __int16 *)(a1 + 40);
      v13 = *(unsigned __int16 *)(a1 + 42);
      v20 = &v14;
      v22 = &v15;
      v24 = &v16;
      v26 = &v17;
      v28 = &v18;
      v30 = &v13;
      v21 = 4LL;
      v23 = 4LL;
      v25 = 4LL;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 4LL;
      TlgWrite(v8, &unk_1C0022C1F, v9, v10, 8u, &pData);
    }
  }
  if ( (*(_DWORD *)(a1 + 1344) & 0x80000) != 0 )
    *(_BYTE *)(a1 + 56) = 0;
  if ( *(_BYTE *)(a1 + 44) == 2 )
  {
    v13 = 0;
    PciWriteDeviceConfig(a1, (__int64)&v13, 0x44u, 4);
  }
  if ( *(_WORD *)(a1 + 32) == 4116 && *(_WORD *)(a1 + 34) == 149 )
  {
    PciDisconnectDevice(a1);
    PciReadDeviceConfig(a1, v11, 0xE0u, 1u);
    v11[0] = v11[0] & 0xFC | 1;
    PciWriteDeviceConfig(a1, (__int64)v11, 0xE0u, 1);
    PciReconnectDevice(a1);
  }
}
