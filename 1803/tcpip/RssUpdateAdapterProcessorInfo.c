/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C0213748
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C021207C (RssFindOrCreateAdapter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     McTemplateK0qqq @ 0x1C013DAB4 (McTemplateK0qqq.c)
 *     McTemplateK0qhqx @ 0x1C01A14A4 (McTemplateK0qhqx.c)
 *     RssQueryPortProcessorInfo @ 0x1C0212E00 (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  signed int Arg2; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  unsigned int v9; // esi
  unsigned int v10; // r9d
  int v11; // eax
  __int64 v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // eax
  const GUID *v16; // r8
  const GUID *v17; // r9
  unsigned int v18; // r9d
  int v19; // eax
  unsigned int v20; // r8d
  char v21; // al
  const GUID *v22; // r8
  unsigned int v23; // eax
  int v24; // r9d
  unsigned int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v28; // [rsp+4Ch] [rbp-B4h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+54h] [rbp-ACh] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  GUID Activity; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v34; // [rsp+90h] [rbp-70h]
  __int64 v35; // [rsp+98h] [rbp-68h]
  int *v36; // [rsp+A0h] [rbp-60h]
  __int64 v37; // [rsp+A8h] [rbp-58h]
  unsigned int *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  __int16 *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  unsigned int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  int *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  int *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  GUID *p_Activity; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]

  *(_QWORD *)&Activity.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  Arg2 = RssQueryPortProcessorInfo(a1, a2, &Activity);
  v9 = Arg2;
  if ( Arg2 >= 0 )
  {
    v13 = *(_QWORD *)&Activity.Data1;
    v14 = 64LL;
    v15 = *(_DWORD *)(*(_QWORD *)&Activity.Data1 + 12LL);
    if ( v15 < 0x40 )
      v14 = v15;
    *(_BYTE *)(a3 + 161) = v14;
    if ( *(_DWORD *)(v13 + 24) )
    {
      v20 = 0;
      *(_WORD *)(a3 + 158) = *(_WORD *)(*(unsigned int *)(v13 + 20) + v13);
      if ( *(_DWORD *)(v13 + 24) )
      {
        do
        {
          v14 = v13 + v20 * *(_DWORD *)(v13 + 28) + *(unsigned int *)(v13 + 20);
          if ( *(_WORD *)v14 == *(_WORD *)(a3 + 158) )
          {
            *(_BYTE *)(v4 + a3 + 24) = *(_BYTE *)(v14 + 2);
            v5 |= 1LL << *(_BYTE *)(v14 + 2);
            ++v4;
          }
          ++v20;
        }
        while ( v20 < *(_DWORD *)(v13 + 24) );
        LOBYTE(v14) = *(_BYTE *)(a3 + 161);
      }
      *(_BYTE *)(a3 + 162) = v4;
      v21 = v14;
      if ( (unsigned __int8)v14 >= v4 )
        v21 = v4;
      *(_BYTE *)(a3 + 161) = v21;
      v22 = (const GUID *)*(unsigned int *)(v13 + 36);
      *(_DWORD *)(a3 + 152) = (_DWORD)v22;
      if ( hProvider > 5u )
      {
        v14 = 0x200000000000LL;
        if ( (qword_1C01E18A0 & 0x200000000000LL) != 0 && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
        {
          v29 = *(_DWORD *)(a3 + 124);
          v30 = 1;
          v31 = (int)v22;
          v28 = *(_WORD *)(v13 + 8);
          LOWORD(v25) = *(unsigned __int8 *)(v13 + 10);
          LOWORD(v26) = *(_WORD *)(v13 + 32);
          LOWORD(v27) = *(unsigned __int8 *)(v13 + 34);
          v23 = *(_DWORD *)(v13 + 12);
          v36 = &v30;
          v38 = (unsigned int *)&v31;
          v40 = &v28;
          v42 = &v25;
          v44 = &v26;
          v46 = &v27;
          Activity.Data1 = v23;
          p_Activity = &Activity;
          v34 = &v29;
          v35 = 4LL;
          v37 = 4LL;
          v39 = 4LL;
          v41 = 2LL;
          v43 = 2LL;
          v45 = 2LL;
          v47 = 2LL;
          v49 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B7430, v22, v8, 0xAu, (EVENT_DATA_DESCRIPTOR *)v33);
        }
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x400000) != 0 )
      {
        v24 = *(_DWORD *)(a3 + 124);
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = v24;
        *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
        McTemplateK0qhqx(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          v14,
          &Activity,
          v24,
          *(_WORD *)(a3 + 158),
          *(_DWORD *)(v13 + 12),
          v5);
      }
      ExFreePoolWithTag((PVOID)v13, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag((PVOID)v13, 0x67737352u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
      {
        v18 = *(_DWORD *)(a3 + 124);
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = v18;
        *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
        McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v18, 7u, 0);
      }
      if ( hProvider > 5u
        && (qword_1C01E18A0 & 0x200000000000LL) != 0
        && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
      {
        v19 = *(_DWORD *)(a3 + 124);
        v36 = &v26;
        v27 = v19;
        v38 = &v25;
        v26 = 7;
        v25 = v9;
        v34 = &v27;
        v35 = 4LL;
        v37 = 4LL;
        v39 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B73ED, v16, v17, 5u, (EVENT_DATA_DESCRIPTOR *)v33);
      }
      return 3221225659LL;
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
    {
      v10 = *(_DWORD *)(a3 + 124);
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_DWORD *)Activity.Data4 = v10;
      *(_QWORD *)&Activity.Data1 = &unk_1C01E55A4;
      McTemplateK0qqq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &Activity, v10, 9u, Arg2);
    }
    if ( hProvider > 5u
      && (qword_1C01E18A0 & 0x200000000000LL) != 0
      && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
    {
      v11 = *(_DWORD *)(a3 + 124);
      v36 = &v26;
      v27 = v11;
      v38 = &v25;
      v26 = 9;
      v25 = v9;
      v34 = &v27;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B74DF, v7, v8, 5u, (EVENT_DATA_DESCRIPTOR *)v33);
    }
    return v9;
  }
}
