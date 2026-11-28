/*
 * XREFs of FallbackCheck @ 0x1C0197838
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C0189510 (IpNlpFeatureFallbackCheck.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AEDCC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C0136518 (McTemplateK0pqqqqqq.c)
 */

char __fastcall FallbackCheck(__int64 a1)
{
  char v2; // di
  int v3; // r9d
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // r10
  char v7; // r8
  int v9; // [rsp+50h] [rbp-19h] BYREF
  GUID v10; // [rsp+58h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+90h] [rbp+27h]
  int v13; // [rsp+98h] [rbp+2Fh]
  int v14; // [rsp+9Ch] [rbp+33h]
  int *v15; // [rsp+A0h] [rbp+37h]
  int v16; // [rsp+A8h] [rbp+3Fh]
  int v17; // [rsp+ACh] [rbp+43h]

  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_8;
  if ( (*(_BYTE *)(a1 + 16) & 1) != 0 )
  {
    v2 = 1;
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
LABEL_8:
    v2 = 0;
    goto LABEL_9;
  }
  v3 = *(_DWORD *)(a1 + 4) + 1;
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 4) = v3;
  v2 = 1;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v14 = 0;
    v17 = 0;
    v15 = &v9;
    v16 = 4;
    v9 = (int)v5;
    v12 = v6;
    v13 = 16;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2F5D, v4, v5, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_9:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBB & 1) != 0 )
  {
    *(_QWORD *)v10.Data4 = 0LL;
    v7 = *(_BYTE *)(a1 + 16);
    *(_QWORD *)&v10.Data1 = a1;
    McTemplateK0pqqqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &FEATURE_FALLBACK_CHECK,
      &v10,
      a1,
      *(_DWORD *)a1,
      *(_DWORD *)(a1 + 12) != 0,
      v7 & 1,
      *(_DWORD *)(a1 + 8),
      0,
      v2 == 0 ? 0xC0000001 : 0);
  }
  return v2;
}
