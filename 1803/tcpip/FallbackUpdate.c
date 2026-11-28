/*
 * XREFs of FallbackUpdate @ 0x1C016F58C
 * Callers:
 *     IpNlpFeatureFallbackUpdate @ 0x1C01613F0 (IpNlpFeatureFallbackUpdate.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqq @ 0x1C00EE970 (McTemplateK0pqqqqqq.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 */

int __fastcall FallbackUpdate(__int64 a1, int a2, const GUID *a3, const GUID *a4)
{
  _UNKNOWN **v4; // rax
  char v7; // cl
  const GUID *v8; // rsi
  int v10; // edx
  bool v11; // zf
  const EVENT_DESCRIPTOR *v12; // rdx
  int cData; // [rsp+28h] [rbp-E0h]
  char v15; // [rsp+38h] [rbp-D0h]
  int v16; // [rsp+40h] [rbp-C8h]
  char v17; // [rsp+40h] [rbp-C8h]
  __int64 v18; // [rsp+48h] [rbp-C0h]
  __int64 v19; // [rsp+50h] [rbp-B8h]
  int v20; // [rsp+58h] [rbp-B0h] BYREF
  int v21; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned int Data1; // [rsp+60h] [rbp-A8h] BYREF
  int v23; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h] BYREF
  GUID v25; // [rsp+70h] [rbp-98h] BYREF
  char pData[32]; // [rsp+88h] [rbp-80h] BYREF
  int *v27; // [rsp+A8h] [rbp-60h]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  int *v29; // [rsp+B8h] [rbp-50h]
  __int64 v30; // [rsp+C0h] [rbp-48h]
  __int64 *v31; // [rsp+C8h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  unsigned int *p_Data1; // [rsp+D8h] [rbp-30h]
  __int64 v34; // [rsp+E0h] [rbp-28h]
  int *v35; // [rsp+E8h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-18h]
  const GUID *v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h]
  GUID *v39; // [rsp+108h] [rbp+0h]
  __int64 v40; // [rsp+110h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h] BYREF

  v4 = &retaddr;
  v7 = *(_BYTE *)(a1 + 16);
  v8 = a3;
  if ( (v7 & 1) != 0 || *(_DWORD *)(a1 + 12) )
    return (int)v4;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x2000000) != 0 )
  {
    *(_QWORD *)v25.Data4 = 0LL;
    v16 = *(_DWORD *)(a1 + 8);
    cData = *(_DWORD *)a1;
    *(_QWORD *)&v25.Data1 = a1;
    LODWORD(v4) = McTemplateK0pqqqqqq(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    &FEATURE_FALLBACK_UPDATE,
                    &v25,
                    a1,
                    cData,
                    0,
                    v7 & 1,
                    v16,
                    0,
                    a2);
  }
  v10 = *(_DWORD *)(a1 + 8) - 1;
  *(_DWORD *)(a1 + 8) = v10;
  if ( a2 == -1073741823 )
  {
    a3 = (const GUID *)*(unsigned int *)v8[1].Data4;
    *(_DWORD *)(a1 + 12) = (_DWORD)a3;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (dword_1C01E9F18 & 0x40000000) == 0 )
      goto LABEL_15;
    LODWORD(v19) = 0;
    LODWORD(v18) = 0;
    v11 = (_DWORD)a3 == 0;
    v17 = v10;
    v12 = (const EVENT_DESCRIPTOR *)&FEATURE_FALLBACK_DISABLE;
    v15 = *(_BYTE *)(a1 + 16) & 1;
    goto LABEL_14;
  }
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 16) |= 1u;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
      goto LABEL_15;
    LODWORD(v4) = dword_1C01E9F18;
    if ( dword_1C01E9F18 >= 0 )
      goto LABEL_15;
    LODWORD(v19) = 0;
    v11 = *(_DWORD *)(a1 + 12) == 0;
    LODWORD(v18) = 0;
    v17 = v10;
    v12 = &FEATURE_FALLBACK_ENABLE;
    v15 = 1;
LABEL_14:
    *(_QWORD *)v25.Data4 = 0LL;
    *(_QWORD *)&v25.Data1 = a1;
    LODWORD(v4) = McTemplateK0pqqqqqq(
                    &MICROSOFT_TCPIP_PROVIDER_Context,
                    v12,
                    &v25,
                    a1,
                    *(_DWORD *)a1,
                    !v11,
                    v15,
                    v17,
                    v18,
                    v19);
LABEL_15:
    *(_DWORD *)(a1 + 8) = 0;
  }
  if ( hProvider > 5u && (qword_1C01E18A0 & 0x400000000000LL) != 0 )
  {
    LODWORD(v4) = 0;
    if ( (qword_1C01E18A8 & 0x400000000000LL) == qword_1C01E18A8 )
    {
      v21 = *(_DWORD *)&v8[1].Data2;
      v24 = *(_QWORD *)v8->Data4;
      Data1 = v8[1].Data1;
      v23 = *(_DWORD *)v8[1].Data4;
      *(_QWORD *)&v25.Data1 = *(_QWORD *)&v8->Data1;
      v27 = &v20;
      v29 = &v21;
      v31 = &v24;
      p_Data1 = &Data1;
      v35 = &v23;
      v39 = &v25;
      v20 = a2;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 8LL;
      v34 = 4LL;
      v36 = 4LL;
      v37 = a4;
      v38 = 16LL;
      v40 = 8LL;
      LODWORD(v4) = TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_1C01B6E9B,
                      a3,
                      a4,
                      9u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (int)v4;
}
