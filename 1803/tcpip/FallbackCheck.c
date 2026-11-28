/*
 * XREFs of FallbackCheck @ 0x1C016F1A4
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C01611E0 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 */

char __fastcall FallbackCheck(__int64 a1, const GUID *a2)
{
  char v4; // di
  int v5; // edx
  char v6; // r8
  int v8; // [rsp+50h] [rbp-19h] BYREF
  GUID v9; // [rsp+58h] [rbp-11h] BYREF
  char pData[32]; // [rsp+70h] [rbp+7h] BYREF
  const GUID *v11; // [rsp+90h] [rbp+27h]
  int v12; // [rsp+98h] [rbp+2Fh]
  int v13; // [rsp+9Ch] [rbp+33h]
  int *v14; // [rsp+A0h] [rbp+37h]
  int v15; // [rsp+A8h] [rbp+3Fh]
  int v16; // [rsp+ACh] [rbp+43h]

  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_9;
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
  {
    v4 = 1;
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
LABEL_9:
    v4 = 0;
    goto LABEL_10;
  }
  v5 = *(_DWORD *)(a1 + 4) + 1;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 4) = v5;
  v4 = 1;
  if ( hProvider > 5u
    && (qword_1C01E18A0 & 0x400000000000LL) != 0
    && (qword_1C01E18A8 & 0x400000000000LL) == qword_1C01E18A8 )
  {
    v13 = 0;
    v16 = 0;
    v14 = &v8;
    v15 = 4;
    v8 = v5;
    v11 = a2;
    v12 = 16;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_1C01B6F1F,
      a2,
      (LPCGUID)0x400000000000LL,
      4u,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_10:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x2000000) != 0 )
  {
    v6 = *(_BYTE *)(a1 + 16);
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    McTemplateK0pqqqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_CHECK,
      &v9,
      a1,
      *(_DWORD *)a1,
      *(_DWORD *)(a1 + 12) != 0,
      v6 & 1,
      *(_DWORD *)(a1 + 8),
      0,
      v4 == 0 ? 0xC0000001 : 0);
  }
  return v4;
}
