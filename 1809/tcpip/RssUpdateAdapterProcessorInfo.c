/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C02286A0
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 * Callees:
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C016FA70 (McTemplateK0qqq.c)
 *     McTemplateK0qhqx @ 0x1C01B85CC (McTemplateK0qhqx.c)
 *     RssQueryPortProcessorInfo @ 0x1C02288F0 (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  signed int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 v9; // rdx
  unsigned int v10; // eax
  unsigned int v11; // r8d
  char v12; // al
  const GUID *v13; // r8
  const GUID *v14; // r9
  unsigned int v15; // eax
  unsigned int v17; // r9d
  const GUID *v18; // r8
  const GUID *v19; // r9
  int v20; // eax
  unsigned int v21; // r9d
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v29; // [rsp+4Ch] [rbp-B4h] BYREF
  int v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+54h] [rbp-ACh] BYREF
  int v32; // [rsp+58h] [rbp-A8h] BYREF
  GUID P; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  int *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  unsigned int *v39; // [rsp+B0h] [rbp-50h]
  __int64 v40; // [rsp+B8h] [rbp-48h]
  __int16 *v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+C8h] [rbp-38h]
  unsigned int *v43; // [rsp+D0h] [rbp-30h]
  __int64 v44; // [rsp+D8h] [rbp-28h]
  int *v45; // [rsp+E0h] [rbp-20h]
  __int64 v46; // [rsp+E8h] [rbp-18h]
  int *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  GUID *p_P; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]

  *(_QWORD *)&P.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = RssQueryPortProcessorInfo(a1, a2, &P);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
    {
      v17 = *(_DWORD *)(a3 + 124);
      *(_QWORD *)P.Data4 = v17;
      *(_QWORD *)&P.Data1 = &unk_1C02023A4;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v17, 9u, v6);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v20 = *(_DWORD *)(a3 + 124);
      v37 = &v27;
      v28 = v20;
      v39 = &v26;
      v27 = 9;
      v26 = v7;
      v35 = &v28;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0E53, v18, v19, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return v7;
  }
  else
  {
    v8 = *(_QWORD *)&P.Data1;
    v9 = 64LL;
    v10 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL);
    if ( v10 < 0x40 )
      v9 = v10;
    *(_BYTE *)(a3 + 161) = v9;
    if ( *(_DWORD *)(v8 + 24) )
    {
      v11 = 0;
      *(_WORD *)(a3 + 158) = *(_WORD *)(*(unsigned int *)(v8 + 20) + v8);
      if ( *(_DWORD *)(v8 + 24) )
      {
        do
        {
          v9 = v8 + *(_DWORD *)(v8 + 28) * v11 + *(unsigned int *)(v8 + 20);
          if ( *(_WORD *)v9 == *(_WORD *)(a3 + 158) )
          {
            *(_BYTE *)(v4 + a3 + 24) = *(_BYTE *)(v9 + 2);
            v5 |= 1LL << *(_BYTE *)(v9 + 2);
            ++v4;
          }
          ++v11;
        }
        while ( v11 < *(_DWORD *)(v8 + 24) );
        LOBYTE(v9) = *(_BYTE *)(a3 + 161);
      }
      *(_BYTE *)(a3 + 162) = v4;
      v12 = v9;
      if ( (unsigned __int8)v9 >= v4 )
        v12 = v4;
      *(_BYTE *)(a3 + 161) = v12;
      *(_DWORD *)(a3 + 152) = *(_DWORD *)(v8 + 36);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v30 = *(_DWORD *)(a3 + 124);
        v31 = 1;
        v32 = (int)v14;
        v29 = *(_WORD *)(v8 + 8);
        LOWORD(v26) = *(unsigned __int8 *)(v8 + 10);
        LOWORD(v27) = *(_WORD *)(v8 + 32);
        LOWORD(v28) = *(unsigned __int8 *)(v8 + 34);
        v15 = *(_DWORD *)(v8 + 12);
        v37 = &v31;
        v39 = (unsigned int *)&v32;
        v41 = &v29;
        v43 = &v26;
        v45 = &v27;
        v47 = &v28;
        P.Data1 = v15;
        p_P = &P;
        v35 = &v30;
        v36 = 4LL;
        v38 = 4LL;
        v40 = 4LL;
        v42 = 2LL;
        v44 = 2LL;
        v46 = 2LL;
        v48 = 2LL;
        v50 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0E96, v13, v14, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x40) != 0 )
      {
        v25 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)P.Data4 = v25;
        *(_QWORD *)&P.Data1 = &unk_1C02023A4;
        McTemplateK0qhqx(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          v9,
          &P,
          v25,
          *(_WORD *)(a3 + 158),
          *(_DWORD *)(v8 + 12),
          v5);
      }
      ExFreePoolWithTag((PVOID)v8, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag((PVOID)v8, 0x67737352u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
      {
        v21 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)P.Data4 = v21;
        *(_QWORD *)&P.Data1 = &unk_1C02023A4;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v21, 7u, 0);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v24 = *(_DWORD *)(a3 + 124);
        v37 = &v27;
        v28 = v24;
        v39 = &v26;
        v27 = 7;
        v26 = v7;
        v35 = &v28;
        v36 = 4LL;
        v38 = 4LL;
        v40 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0E10, v22, v23, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 3221225659LL;
    }
  }
}
