/*
 * XREFs of FallbackLoad @ 0x1C00CD3A4
 * Callers:
 *     IppPopulateNetworkTable @ 0x1C00CD148 (IppPopulateNetworkTable.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136BA8 (McTemplateK0pqqqqqq.c)
 */

char __fastcall FallbackLoad(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  char result; // al
  char v8; // cl
  char v9; // dl
  int v10; // eax
  int v11; // eax
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // eax
  __int64 v15; // [rsp+50h] [rbp-31h]
  char v16; // [rsp+58h] [rbp-29h] BYREF
  int v17; // [rsp+5Ch] [rbp-25h] BYREF
  __int64 v18; // [rsp+60h] [rbp-21h] BYREF
  __int64 v19; // [rsp+68h] [rbp-19h]
  _BYTE pData[32]; // [rsp+78h] [rbp-9h] BYREF
  int *v21; // [rsp+98h] [rbp+17h]
  int v22; // [rsp+A0h] [rbp+1Fh]
  int v23; // [rsp+A4h] [rbp+23h]
  __int64 v24; // [rsp+A8h] [rbp+27h]
  int v25; // [rsp+B0h] [rbp+2Fh]
  int v26; // [rsp+B4h] [rbp+33h]
  char *v27; // [rsp+B8h] [rbp+37h]
  int v28; // [rsp+C0h] [rbp+3Fh]
  int v29; // [rsp+C4h] [rbp+43h]

  v3 = *(unsigned __int8 *)(a2 + 9);
  *(_DWORD *)(a1 + 12) = v3;
  if ( v3 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 1) != 0 )
  {
    v9 = *(_BYTE *)(a1 + 16);
    v10 = *(_DWORD *)(a1 + 8);
    v19 = 0LL;
    v18 = a1;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
      (unsigned int)&v18,
      a1,
      *(_DWORD *)a1,
      v3 != 0,
      v9 & 1,
      v10,
      0,
      0);
  }
  result = (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a2 + 8) >> 2)) & 1;
  *(_BYTE *)(a1 + 16) ^= result;
  v8 = *(_BYTE *)(a1 + 16);
  if ( (v8 & 1) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9B & 0x40) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 8);
    v19 = 0LL;
    v18 = a1;
    LODWORD(v15) = 0;
    result = McTemplateK0pqqqqqq(
               (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
               (unsigned int)&FEATURE_FALLBACK_ENABLE,
               (unsigned int)&v18,
               a1,
               *(_DWORD *)a1,
               *(_DWORD *)(a1 + 12) != 0,
               v8 & 1,
               v11,
               0,
               v15);
  }
  if ( hProvider > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
    if ( result )
    {
      v14 = *(_DWORD *)(a1 + 12);
      v23 = 0;
      v26 = 0;
      v17 = v14;
      LOBYTE(v14) = *(_BYTE *)(a1 + 16) & 1;
      v22 = 4;
      v29 = 0;
      v16 = v14;
      v21 = &v17;
      v27 = &v16;
      v24 = a3;
      v25 = 16;
      v28 = 1;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2AC1, v12, v13, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
