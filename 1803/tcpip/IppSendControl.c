/*
 * XREFs of IppSendControl @ 0x1C00727EC
 * Callers:
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C015DFC0 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0164730 (IpIpsProviderSendIcmpError.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01809D0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0189DC0 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018BFA0 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 *     McTemplateK0qqqqqqbqb @ 0x1C016EF94 (McTemplateK0qqqqqqbqb.c)
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rbx
  __int64 v5; // r13
  int v6; // r12d
  __int64 v7; // r15
  __int64 *v8; // r14
  __int64 *v9; // rax
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 **v15; // rsi
  __int64 *v16; // rcx
  char *v17; // rax
  char *v18; // rcx
  __int16 v19; // ax
  unsigned __int8 v20; // cl
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  int **v23; // rax
  __int64 *v24; // rax
  ADDRESS_FAMILY v25; // si
  int v26; // r14d
  int v27; // r15d
  int v28; // r9d
  char v29; // [rsp+60h] [rbp-A0h]
  char v30; // [rsp+61h] [rbp-9Fh]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v36; // [rsp+88h] [rbp-78h]
  __int64 *v37; // [rsp+90h] [rbp-70h]
  _BYTE v38[128]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v39[128]; // [rsp+120h] [rbp+20h] BYREF

  v3 = a3;
  v32 = 0LL;
  v5 = 0LL;
  v6 = 0;
  *(_QWORD *)(*a3 + 144) = 0LL;
  v34 = &v33;
  v36 = &v35;
  v33 = 0LL;
  v35 = 0LL;
  do
  {
    v7 = *v3;
    v8 = v3 + 26;
    v9 = (__int64 *)v3[26];
    v3[26] = 0LL;
    v37 = v9;
    if ( (dword_1C01E9F18 & 0x100000) == 0 )
      goto LABEL_3;
    v21 = (_QWORD *)v3[4];
    v5 = 0LL;
    v6 = *((_DWORD *)v3 + 44);
    v32 = v3[20];
    if ( v21 )
    {
      v22 = *v21;
      v5 = **(_QWORD **)(*v21 + 16LL);
      v32 = v21[2];
LABEL_23:
      v6 = ***(_DWORD ***)(v22 + 8);
      goto LABEL_3;
    }
    v22 = v3[16];
    if ( v22 )
    {
      v5 = **(_QWORD **)(v22 + 16);
      goto LABEL_23;
    }
    v23 = (int **)v3[14];
    if ( v23 )
      v6 = **v23;
LABEL_3:
    ++*(_DWORD *)(a2 + 19248);
    v10 = *v3;
    v11 = NetioRetreatNetBufferList(*v3, 8LL, *(unsigned __int16 *)(a2 + 40));
    if ( v11 >= 0 )
    {
      v15 = *(__int64 ***)(v10 + 8);
      if ( v15 )
      {
        do
        {
          v16 = v15[1];
          if ( (*((_BYTE *)v16 + 10) & 5) != 0 )
            v17 = (char *)v16[3];
          else
            v17 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v16, 0, MmCached, 0LL, 0, 0x40000000u);
          v18 = &v17[*((unsigned int *)v15 + 4)];
          *v18 = *((_BYTE *)v3 + 216);
          v18[1] = *((_BYTE *)v3 + 217);
          *((_WORD *)v18 + 1) = 0;
          *((_DWORD *)v18 + 1) = *((_DWORD *)v3 + 55);
          v15 = (__int64 **)*v15;
        }
        while ( v15 );
        v8 = v3 + 26;
      }
      v19 = 1;
      if ( (int *)a2 != &Ipv4Global )
        v19 = 58;
      *((_WORD *)v3 + 28) = v19;
      *((_WORD *)v3 + 24) = 2;
      v11 = 0;
      *((_DWORD *)v3 + 13) = 0;
    }
    *(_DWORD *)(v7 + 140) = v11;
    v20 = *((_BYTE *)v3 + 216);
    if ( v11 < 0 )
    {
      LogEtwIcmpDrop(a2, 0, v20, *((unsigned __int8 *)v3 + 217), 0, v11, v6, v5, v32);
      v24 = v36;
      ++*(_DWORD *)(a2 + 19252);
      *v24 = v7;
      v36 = (__int64 *)v7;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * v20 + 19256);
      *v34 = (__int64)v3;
      v34 = v8;
      v29 = *((_BYTE *)v3 + 217);
      v30 = *((_BYTE *)v3 + 216);
      if ( (dword_1C01E9F14 & 0x80000) != 0 )
      {
        v25 = *(_WORD *)(a2 + 28);
        v26 = SOCKADDR_SIZE(v25);
        v27 = v26;
        if ( v5 )
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v25,
            (unsigned int)v39,
            v5,
            scopeid_unspecified.0,
            0);
        else
          v26 = 0;
        if ( v32 )
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v25,
            (unsigned int)v38,
            v32,
            scopeid_unspecified.0,
            0);
        else
          v27 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
        {
          v28 = 1;
          if ( v25 != 2 )
            v28 = 58;
          McTemplateK0qqqqqqbqb(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)v39,
            v13,
            v28,
            0,
            v30,
            v29,
            v6,
            v26,
            (__int64)v39,
            v27,
            (__int64)v38);
        }
      }
    }
    v3 = v37;
  }
  while ( v37 );
  if ( v33 )
    IppSendDatagramsCommon(
      0LL,
      0,
      a2,
      *(_QWORD *)(((unsigned __int64)*(unsigned __int16 *)(v33 + 56) << 6) + a2 + 560),
      v33);
  if ( v35 )
  {
    LOBYTE(v12) = a1;
    NetioDereferenceNetBufferListChain(v35, v12, v13, v14);
  }
}
