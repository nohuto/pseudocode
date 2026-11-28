/*
 * XREFs of FallbackLoad @ 0x1C016F3A4
 * Callers:
 *     IppPopulateNetworkTable @ 0x1C0161900 (IppPopulateNetworkTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 */

char __fastcall FallbackLoad(__int64 a1, __int64 a2, const GUID *a3)
{
  const GUID *v3; // r9
  char v7; // dl
  char result; // al
  char v9; // cl
  int v10; // eax
  __int64 v11; // [rsp+48h] [rbp-39h]
  __int64 v12; // [rsp+50h] [rbp-31h]
  char v13; // [rsp+58h] [rbp-29h] BYREF
  int v14; // [rsp+5Ch] [rbp-25h] BYREF
  GUID v15; // [rsp+60h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+78h] [rbp-9h] BYREF
  int *v17; // [rsp+98h] [rbp+17h]
  int v18; // [rsp+A0h] [rbp+1Fh]
  int v19; // [rsp+A4h] [rbp+23h]
  const GUID *v20; // [rsp+A8h] [rbp+27h]
  int v21; // [rsp+B0h] [rbp+2Fh]
  int v22; // [rsp+B4h] [rbp+33h]
  char *v23; // [rsp+B8h] [rbp+37h]
  int v24; // [rsp+C0h] [rbp+3Fh]
  int v25; // [rsp+C4h] [rbp+43h]

  v3 = (const GUID *)*(unsigned __int8 *)(a2 + 9);
  *(_DWORD *)(a1 + 12) = (_DWORD)v3;
  if ( (_DWORD)v3 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x2000000) != 0 )
  {
    v7 = *(_BYTE *)(a1 + 16);
    *(_QWORD *)&v15.Data1 = a1;
    *(_QWORD *)v15.Data4 = 0LL;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_PREVIOUSLY_DISABLED,
      &v15,
      a1,
      *(_DWORD *)a1,
      (_DWORD)v3 != 0,
      v7 & 1,
      *(_DWORD *)(a1 + 8),
      0,
      0);
  }
  result = (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a2 + 8) >> 2)) & 1;
  *(_BYTE *)(a1 + 16) ^= result;
  v9 = *(_BYTE *)(a1 + 16);
  if ( (v9 & 1) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
    result = dword_1C01E9F18;
    if ( dword_1C01E9F18 < 0 )
    {
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = a1;
      LODWORD(v12) = 0;
      LODWORD(v11) = 0;
      result = McTemplateK0pqqqqqq(
                 &MICROSOFT_TCPIP_PROVIDER_Context,
                 &FEATURE_FALLBACK_ENABLE,
                 &v15,
                 a1,
                 *(_DWORD *)a1,
                 *(_DWORD *)(a1 + 12) != 0,
                 v9 & 1,
                 *(_DWORD *)(a1 + 8),
                 v11,
                 v12);
    }
  }
  if ( hProvider > 5u && (qword_1C01E18A0 & 0x400000000000LL) != 0 )
  {
    result = 0;
    if ( (qword_1C01E18A8 & 0x400000000000LL) == qword_1C01E18A8 )
    {
      v10 = *(_DWORD *)(a1 + 12);
      v19 = 0;
      v22 = 0;
      v14 = v10;
      LOBYTE(v10) = *(_BYTE *)(a1 + 16) & 1;
      v18 = 4;
      v25 = 0;
      v13 = v10;
      v17 = &v14;
      v23 = &v13;
      v20 = a3;
      v21 = 16;
      v24 = 1;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B6F56, a3, v3, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
