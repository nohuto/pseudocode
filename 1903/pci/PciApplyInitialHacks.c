/*
 * XREFs of PciApplyInitialHacks @ 0x1C003B840
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C0001738 (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     PciApplyBrokenVideoHack @ 0x1C005E13C (PciApplyBrokenVideoHack.c)
 *     PciApplyIdeHacks @ 0x1C005E18C (PciApplyIdeHacks.c)
 */

__int64 __fastcall PciApplyInitialHacks(__int64 a1)
{
  __int64 v2; // r8
  ULONGLONG v3; // rdx
  __int64 v4; // r9
  ULONGLONG v5; // rcx
  char v6; // al
  __int64 result; // rax
  __int16 v8; // ax
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  _BYTE v12[4]; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int16 v13; // [rsp+3Ch] [rbp-55h] BYREF
  int v14; // [rsp+40h] [rbp-51h] BYREF
  int v15; // [rsp+44h] [rbp-4Dh] BYREF
  int v16; // [rsp+48h] [rbp-49h] BYREF
  int v17; // [rsp+4Ch] [rbp-45h] BYREF
  int v18; // [rsp+50h] [rbp-41h] BYREF
  int v19; // [rsp+54h] [rbp-3Dh] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-39h] BYREF
  int *v21; // [rsp+78h] [rbp-19h]
  __int64 v22; // [rsp+80h] [rbp-11h]
  int *v23; // [rsp+88h] [rbp-9h]
  __int64 v24; // [rsp+90h] [rbp-1h]
  int *v25; // [rsp+98h] [rbp+7h]
  __int64 v26; // [rsp+A0h] [rbp+Fh]
  int *v27; // [rsp+A8h] [rbp+17h]
  __int64 v28; // [rsp+B0h] [rbp+1Fh]
  int *v29; // [rsp+B8h] [rbp+27h]
  __int64 v30; // [rsp+C0h] [rbp+2Fh]
  int *v31; // [rsp+C8h] [rbp+37h]
  __int64 v32; // [rsp+D0h] [rbp+3Fh]

  PciReadDeviceConfig(a1, &v13, 4u, 2u);
  v3 = *(_QWORD *)(a1 + 1408);
  v4 = v13;
  if ( (v3 & 0x20000000) != 0 )
  {
    *(_BYTE *)(a1 + 51) = 0;
    *(_DWORD *)(a1 + 1080) = (v4 & 7) != 0 ? 1 : 4;
  }
  v5 = v3;
  if ( (v3 & 0x100000000LL) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 128);
    if ( !*(_QWORD *)(v2 + 144) && (*(_BYTE *)(v2 + 728) & 8) == 0 )
    {
      PciApplyBrokenVideoHack(*(_QWORD *)(a1 + 128));
      v5 = *(_QWORD *)(a1 + 1408);
      v4 = v13;
    }
  }
  if ( (v5 & 0x400000) != 0 )
  {
    *(_DWORD *)(a1 + 44) = 0;
    *(_BYTE *)(a1 + 52) = 0;
  }
  if ( (v5 & 0x200000000LL) != 0 )
  {
    *(_WORD *)(a1 + 41) = -32760;
    v6 = 8;
  }
  else
  {
    v6 = *(_BYTE *)(a1 + 41);
  }
  if ( v6 == 1 )
  {
    v6 = 1;
    if ( *(_BYTE *)(a1 + 42) == 1 )
    {
      PciApplyIdeHacks(a1, v3, v2, v4);
      v6 = *(_BYTE *)(a1 + 41);
      LOBYTE(v4) = v13;
    }
  }
  if ( !v6 && (v6 = 0, *(_BYTE *)(a1 + 42) == 1) || v6 == 3 && !*(_BYTE *)(a1 + 42) )
  {
    v8 = v4 & 3 | 4;
    *(_WORD *)(a1 + 62) = v8;
    if ( v8 != 7 && (unsigned int)dword_1C002D0D8 > 5 && TlgKeywordOn((TraceLoggingHProvider)v5, v3) )
    {
      v15 = (unsigned __int16)v11;
      v16 = *(unsigned __int16 *)(a1 + 36);
      v17 = *(unsigned __int16 *)(a1 + 38);
      v18 = *(unsigned __int8 *)(a1 + 40);
      v19 = *(unsigned __int16 *)(a1 + 44);
      v14 = *(unsigned __int16 *)(a1 + 46);
      v21 = &v15;
      v23 = &v16;
      v25 = &v17;
      v27 = &v18;
      v29 = &v19;
      v31 = &v14;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 4LL;
      TlgWrite(v9, &unk_1C0026143, v10, v11, 8u, &pData);
    }
  }
  if ( (*(_DWORD *)(a1 + 1408) & 0x80000) != 0 )
    *(_BYTE *)(a1 + 60) = 0;
  if ( *(_BYTE *)(a1 + 48) == 2 )
  {
    v14 = 0;
    PciWriteDeviceConfig(a1, (__int64)&v14, 0x44u, 4);
  }
  result = 4116LL;
  if ( *(_WORD *)(a1 + 36) == 4116 )
  {
    result = 149LL;
    if ( *(_WORD *)(a1 + 38) == 149 )
    {
      PciDisconnectDevice(a1);
      PciReadDeviceConfig(a1, v12, 0xE0u, 1u);
      v12[0] = v12[0] & 0xFC | 1;
      PciWriteDeviceConfig(a1, (__int64)v12, 0xE0u, 1);
      return PciReconnectDevice(a1);
    }
  }
  return result;
}
