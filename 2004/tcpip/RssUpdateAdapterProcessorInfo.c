/*
 * XREFs of RssUpdateAdapterProcessorInfo @ 0x1C023566C
 * Callers:
 *     RssFindOrCreateAdapter @ 0x1C0233F60 (RssFindOrCreateAdapter.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0045E2C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FCD84 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146220 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qhqx_EtwWriteTransfer @ 0x1C01AFAEC (McTemplateK0qhqx_EtwWriteTransfer.c)
 *     RssQueryPortProcessorInfo @ 0x1C0234CE4 (RssQueryPortProcessorInfo.c)
 */

__int64 __fastcall RssUpdateAdapterProcessorInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v4; // r14
  __int64 v5; // r15
  int v6; // esi
  int v7; // r9d
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned int v11; // eax
  int v12; // r9d
  unsigned int v13; // r8d
  char v14; // al
  int v15; // r9d
  int v16; // r9d
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v20; // [rsp+4Ch] [rbp-B4h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  int v23; // [rsp+58h] [rbp-A8h] BYREF
  GUID P; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  int *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int16 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  int *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  int *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  GUID *p_P; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]

  *(_QWORD *)&P.Data1 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = RssQueryPortProcessorInfo(a1, a2, &P);
  if ( v6 >= 0 )
  {
    v9 = *(_QWORD *)&P.Data1;
    v10 = 64LL;
    v11 = *(_DWORD *)(*(_QWORD *)&P.Data1 + 12LL);
    if ( v11 < 0x40 )
      v10 = v11;
    *(_BYTE *)(a3 + 161) = v10;
    if ( *(_DWORD *)(v9 + 24) )
    {
      v13 = 0;
      *(_WORD *)(a3 + 158) = *(_WORD *)(*(unsigned int *)(v9 + 20) + v9);
      if ( *(_DWORD *)(v9 + 24) )
      {
        do
        {
          v10 = v9 + *(_DWORD *)(v9 + 28) * v13 + *(unsigned int *)(v9 + 20);
          if ( *(_WORD *)v10 == *(_WORD *)(a3 + 158) )
          {
            *(_BYTE *)(v4 + a3 + 24) = *(_BYTE *)(v10 + 2);
            v5 |= 1LL << *(_BYTE *)(v10 + 2);
            ++v4;
          }
          ++v13;
        }
        while ( v13 < *(_DWORD *)(v9 + 24) );
        LOBYTE(v10) = *(_BYTE *)(a3 + 161);
      }
      *(_BYTE *)(a3 + 162) = v4;
      v14 = v10;
      if ( (unsigned __int8)v10 >= v4 )
        v14 = v4;
      *(_BYTE *)(a3 + 161) = v14;
      *(_DWORD *)(a3 + 152) = *(_DWORD *)(v9 + 36);
      if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
      {
        v21 = *(_DWORD *)(a3 + 124);
        v23 = v15;
        v26 = &v21;
        v27 = 4LL;
        v28 = &v22;
        v22 = 1;
        v30 = &v23;
        v29 = 4LL;
        v31 = 4LL;
        v20 = *(_WORD *)(v9 + 8);
        v32 = &v20;
        v33 = 2LL;
        LOWORD(v17) = *(unsigned __int8 *)(v9 + 10);
        v34 = &v17;
        v35 = 2LL;
        LOWORD(v18) = *(_WORD *)(v9 + 32);
        v36 = &v18;
        v37 = 2LL;
        LOWORD(v19) = *(unsigned __int8 *)(v9 + 34);
        v38 = &v19;
        v39 = 2LL;
        P.Data1 = *(_DWORD *)(v9 + 12);
        p_P = &P;
        v41 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C01FECD0,
          (unsigned __int8 *)dword_1C01CFFF5,
          0LL,
          0LL,
          0xAu,
          (PEVENT_DATA_DESCRIPTOR)v25);
      }
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 0x40) != 0 )
      {
        v16 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C0202384;
        *(_DWORD *)&P.Data4[4] = 0;
        *(_DWORD *)P.Data4 = v16;
        McTemplateK0qhqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v10,
          &P,
          v16,
          *(_WORD *)(a3 + 158),
          *(_DWORD *)(v9 + 12),
          v5);
      }
      ExFreePoolWithTag((PVOID)v9, 0x67737352u);
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag((PVOID)v9, 0x67737352u);
      if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 0x20) != 0 )
      {
        v12 = *(_DWORD *)(a3 + 124);
        *(_QWORD *)&P.Data1 = &unk_1C0202384;
        *(_DWORD *)&P.Data4[4] = 0;
        *(_DWORD *)P.Data4 = v12;
        McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v12, 7, 0);
      }
      if ( (unsigned int)dword_1C01FECD0 > 5 && tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
      {
        v19 = *(_DWORD *)(a3 + 124);
        v27 = 4LL;
        v26 = &v19;
        v18 = 7;
        v28 = &v18;
        v29 = 4LL;
        v30 = &v17;
        v17 = v6;
        v31 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C01FECD0,
          (unsigned __int8 *)dword_1C01CFFB2,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v25);
      }
      return 3221225659LL;
    }
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D46 & 0x20) != 0 )
    {
      v7 = *(_DWORD *)(a3 + 124);
      *(_QWORD *)&P.Data1 = &unk_1C0202384;
      *(_DWORD *)&P.Data4[4] = 0;
      *(_DWORD *)P.Data4 = v7;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &P, v7, 9, v6);
    }
    if ( (unsigned int)dword_1C01FECD0 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C01FECD0, 0x200000000000LL) )
      {
        v19 = *(_DWORD *)(a3 + 124);
        v27 = 4LL;
        v26 = &v19;
        v18 = 9;
        v28 = &v18;
        v29 = 4LL;
        v30 = &v17;
        v17 = v6;
        v31 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C01FECD0,
          (unsigned __int8 *)dword_1C01CFF6F,
          0LL,
          0LL,
          5u,
          (PEVENT_DATA_DESCRIPTOR)v25);
      }
    }
    return (unsigned int)v6;
  }
}
