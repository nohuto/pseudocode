/*
 * XREFs of FallbackLoad @ 0x1C00DB4E8
 * Callers:
 *     IppPopulateNetworkTable @ 0x1C00DB28C (IppPopulateNetworkTable.c)
 * Callees:
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C01341FC (McTemplateK0pqqqqqq.c)
 */

char __fastcall FallbackLoad(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  char result; // al
  char v8; // cl
  char v9; // dl
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  __int64 v13; // [rsp+50h] [rbp-31h]
  char v14; // [rsp+58h] [rbp-29h] BYREF
  int v15; // [rsp+5Ch] [rbp-25h] BYREF
  __int64 v16; // [rsp+60h] [rbp-21h] BYREF
  __int64 v17; // [rsp+68h] [rbp-19h]
  _BYTE pData[32]; // [rsp+78h] [rbp-9h] BYREF
  int *v19; // [rsp+98h] [rbp+17h]
  int v20; // [rsp+A0h] [rbp+1Fh]
  int v21; // [rsp+A4h] [rbp+23h]
  __int64 v22; // [rsp+A8h] [rbp+27h]
  int v23; // [rsp+B0h] [rbp+2Fh]
  int v24; // [rsp+B4h] [rbp+33h]
  char *v25; // [rsp+B8h] [rbp+37h]
  int v26; // [rsp+C0h] [rbp+3Fh]
  int v27; // [rsp+C4h] [rbp+43h]

  v3 = *(unsigned __int8 *)(a2 + 9);
  *(_DWORD *)(a1 + 12) = v3;
  if ( v3 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 1) != 0 )
  {
    v9 = *(_BYTE *)(a1 + 16);
    v16 = a1;
    v17 = 0LL;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
      (unsigned int)&v16,
      a1,
      *(_DWORD *)a1,
      v3 != 0,
      v9 & 1,
      *(_DWORD *)(a1 + 8),
      0,
      0);
  }
  result = (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a2 + 8) >> 2)) & 1;
  *(_BYTE *)(a1 + 16) ^= result;
  v8 = *(_BYTE *)(a1 + 16);
  if ( (v8 & 1) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x40) != 0 )
  {
    v17 = 0LL;
    v16 = a1;
    LODWORD(v13) = 0;
    result = McTemplateK0pqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&FEATURE_FALLBACK_ENABLE,
               (unsigned int)&v16,
               a1,
               *(_DWORD *)a1,
               *(_DWORD *)(a1 + 12) != 0,
               v8 & 1,
               *(_DWORD *)(a1 + 8),
               0,
               v13);
  }
  if ( hProvider > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
    if ( result )
    {
      v12 = *(_DWORD *)(a1 + 12);
      v21 = 0;
      v24 = 0;
      v15 = v12;
      LOBYTE(v12) = *(_BYTE *)(a1 + 16) & 1;
      v20 = 4;
      v27 = 0;
      v14 = v12;
      v19 = &v15;
      v25 = &v14;
      v22 = a3;
      v23 = 16;
      v26 = 1;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0979, v10, v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
