/*
 * XREFs of FallbackUpdate @ 0x1C0196820
 * Callers:
 *     IpNlpFeatureFallbackUpdate @ 0x1C01885A0 (IpNlpFeatureFallbackUpdate.c)
 * Callees:
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C01341FC (McTemplateK0pqqqqqq.c)
 */

char __fastcall FallbackUpdate(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  char v7; // cl
  int v10; // edx
  bool v11; // zf
  const EVENT_DESCRIPTOR *v12; // rdx
  int v13; // r8d
  const GUID *v14; // r8
  const GUID *v15; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  char v18; // [rsp+38h] [rbp-D0h]
  int v19; // [rsp+40h] [rbp-C8h]
  char v20; // [rsp+40h] [rbp-C8h]
  __int64 v21; // [rsp+48h] [rbp-C0h]
  __int64 v22; // [rsp+50h] [rbp-B8h]
  int v23; // [rsp+58h] [rbp-B0h] BYREF
  int v24; // [rsp+5Ch] [rbp-ACh] BYREF
  int v25; // [rsp+60h] [rbp-A8h] BYREF
  int v26; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  GUID v28; // [rsp+70h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+88h] [rbp-80h] BYREF
  int *v30; // [rsp+A8h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-58h]
  int *v32; // [rsp+B8h] [rbp-50h]
  __int64 v33; // [rsp+C0h] [rbp-48h]
  __int64 *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  int *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  int *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  __int64 v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  GUID *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h] BYREF

  v4 = &retaddr;
  v7 = *(_BYTE *)(a1 + 16);
  if ( (v7 & 1) != 0 || *(_DWORD *)(a1 + 12) )
    return (char)v4;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 1) != 0 )
  {
    *(_QWORD *)v28.Data4 = 0LL;
    v19 = *(_DWORD *)(a1 + 8);
    cData = *(_DWORD *)a1;
    *(_QWORD *)&v28.Data1 = a1;
    LOBYTE(v4) = McTemplateK0pqqqqqq(
                   (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                   &FEATURE_FALLBACK_UPDATE,
                   &v28,
                   a1,
                   cData,
                   0,
                   v7 & 1,
                   v19,
                   0,
                   a2);
  }
  v10 = *(_DWORD *)(a1 + 8) - 1;
  *(_DWORD *)(a1 + 8) = v10;
  if ( a2 == -1073741823 )
  {
    v13 = *(_DWORD *)(a3 + 24);
    *(_DWORD *)(a1 + 12) = v13;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F3B & 0x20) == 0 )
      goto LABEL_15;
    LODWORD(v22) = 0;
    LODWORD(v21) = 0;
    v11 = v13 == 0;
    v20 = v10;
    v12 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_DISABLE;
    v18 = *(_BYTE *)(a1 + 16) & 1;
    goto LABEL_14;
  }
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 16) |= 1u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F3B & 0x40) == 0 )
      goto LABEL_15;
    LODWORD(v22) = 0;
    v11 = *(_DWORD *)(a1 + 12) == 0;
    LODWORD(v21) = 0;
    v20 = v10;
    v12 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_ENABLE;
    v18 = 1;
LABEL_14:
    *(_QWORD *)v28.Data4 = 0LL;
    *(_QWORD *)&v28.Data1 = a1;
    LOBYTE(v4) = McTemplateK0pqqqqqq(
                   (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
                   v12,
                   &v28,
                   a1,
                   *(_DWORD *)a1,
                   !v11,
                   v18,
                   v20,
                   v21,
                   v22);
LABEL_15:
    *(_DWORD *)(a1 + 8) = 0;
  }
  if ( hProvider > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v24 = *(_DWORD *)(a3 + 20);
      v27 = *(_QWORD *)(a3 + 8);
      v25 = *(_DWORD *)(a3 + 16);
      v26 = *(_DWORD *)(a3 + 24);
      *(_QWORD *)&v28.Data1 = *(_QWORD *)a3;
      v30 = &v23;
      v32 = &v24;
      v34 = &v27;
      v36 = &v25;
      v38 = &v26;
      v42 = &v28;
      v23 = a2;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 8LL;
      v37 = 4LL;
      v39 = 4LL;
      v40 = a4;
      v41 = 16LL;
      v43 = 8LL;
      LOBYTE(v4) = TlgWrite(
                     (TraceLoggingHProvider)&hProvider,
                     &unk_1C01D08F5,
                     v14,
                     v15,
                     9u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
