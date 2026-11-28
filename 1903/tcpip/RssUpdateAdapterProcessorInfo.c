/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C022C9EC
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00AD6AC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qqq @ 0x1C01719DC (McTemplateK0qqq.c)
 *     McTemplateK0qhqx @ 0x1C01BBD4C (McTemplateK0qhqx.c)
 *     RssQueryPortProcessorInfo @ 0x1C022CC3C (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  signed int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  char v11; // al
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned int v14; // eax
  unsigned int v16; // r9d
  const GUID *v17; // r8
  const GUID *v18; // r9
  int v19; // eax
  unsigned int v20; // r9d
  const GUID *v21; // r8
  const GUID *v22; // r9
  int v23; // eax
  int v24; // r9d
  signed int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v28; // [rsp+4Ch] [rbp-B4h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+54h] [rbp-ACh] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  GUID P; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  int *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  signed int *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  __int16 *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  signed int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  int *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  GUID *p_P; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]

  *(_QWORD *)&P.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = RssQueryPortProcessorInfo(a1, a2, &P);
  if ( v6 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 0x20) != 0 )
    {
      v16 = *(_DWORD *)(a3 + 124);
      *(_QWORD *)&P.Data1 = &unk_1C02062A4;
      *(_DWORD *)&P.Data4[4] = 0;
      *(_DWORD *)P.Data4 = v16;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v16, 9u, v6);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
    {
      v19 = *(_DWORD *)(a3 + 124);
      v36 = &v26;
      v27 = v19;
      v38 = &v25;
      v26 = 9;
      v25 = v6;
      v34 = &v27;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D30AB, v17, v18, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return (unsigned int)v6;
  }
  else
  {
    v7 = *(_QWORD *)&P.Data1;
    v8 = 64LL;
    v9 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL);
    if ( v9 < 0x40 )
      v8 = v9;
    *(_BYTE *)(a3 + 161) = v8;
    if ( *(_DWORD *)(v7 + 24) )
    {
      v10 = 0;
      *(_WORD *)(a3 + 158) = *(_WORD *)(*(unsigned int *)(v7 + 20) + v7);
      if ( *(_DWORD *)(v7 + 24) )
      {
        do
        {
          v8 = v7 + *(_DWORD *)(v7 + 28) * v10 + *(unsigned int *)(v7 + 20);
          if ( *(_WORD *)v8 == *(_WORD *)(a3 + 158) )
          {
            *(_BYTE *)(v4 + a3 + 24) = *(_BYTE *)(v8 + 2);
            v5 |= 1LL << *(_BYTE *)(v8 + 2);
            ++v4;
          }
          ++v10;
        }
        while ( v10 < *(_DWORD *)(v7 + 24) );
        LOBYTE(v8) = *(_BYTE *)(a3 + 161);
      }
      *(_BYTE *)(a3 + 162) = v4;
      v11 = v8;
      if ( (unsigned __int8)v8 >= v4 )
        v11 = v4;
      *(_BYTE *)(a3 + 161) = v11;
      *(_DWORD *)(a3 + 152) = *(_DWORD *)(v7 + 36);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v29 = *(_DWORD *)(a3 + 124);
        v30 = 1;
        v31 = (int)v13;
        v28 = *(_WORD *)(v7 + 8);
        LOWORD(v25) = *(unsigned __int8 *)(v7 + 10);
        LOWORD(v26) = *(_WORD *)(v7 + 32);
        LOWORD(v27) = *(unsigned __int8 *)(v7 + 34);
        v14 = *(_DWORD *)(v7 + 12);
        v36 = &v30;
        v38 = &v31;
        v40 = &v28;
        v42 = &v25;
        v44 = &v26;
        v46 = &v27;
        P.Data1 = v14;
        p_P = &P;
        v34 = &v29;
        v35 = 4LL;
        v37 = 4LL;
        v39 = 4LL;
        v41 = 2LL;
        v43 = 2LL;
        v45 = 2LL;
        v47 = 2LL;
        v49 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D2FFC, v12, v13, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 0x40) != 0 )
      {
        v24 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C02062A4;
        *(_DWORD *)&P.Data4[4] = 0;
        *(_DWORD *)P.Data4 = v24;
        McTemplateK0qhqx(
          (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
          v8,
          &P,
          v24,
          *(_WORD *)(a3 + 158),
          *(_DWORD *)(v7 + 12),
          v5);
      }
      ExFreePoolWithTag((PVOID)v7, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag((PVOID)v7, 0x67737352u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 0x20) != 0 )
      {
        v20 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C02062A4;
        *(_DWORD *)&P.Data4[4] = 0;
        *(_DWORD *)P.Data4 = v20;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v20, 7u, 0);
      }
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v23 = *(_DWORD *)(a3 + 124);
        v36 = &v26;
        v27 = v23;
        v38 = &v25;
        v26 = 7;
        v25 = v6;
        v34 = &v27;
        v35 = 4LL;
        v37 = 4LL;
        v39 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D30EE, v21, v22, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      return 3221225659LL;
    }
  }
}
