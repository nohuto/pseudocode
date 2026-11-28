/*
 * XREFs of IppSendControl @ 0x1C007C680
 * Callers:
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BC5F8 (Ipv4pHandleEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CB0A8 (Ipv4SetEchoRequestCreate.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C0188A10 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018E020 (IpIpsProviderSendIcmpError.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A5990 (Ipv4pReassemblyTimeout.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01AC590 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AE4B8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqqqqbr5qbr7 @ 0x1C0197C38 (McTemplateK0qqqqqqbr5qbr7.c)
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rbx
  __int128 *v5; // r12
  int v6; // r14d
  __int64 v7; // r13
  __int64 *v8; // r15
  __int64 *v9; // rax
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 **v14; // rsi
  __int64 *v15; // rcx
  char *v16; // rax
  char *v17; // rcx
  __int16 v18; // ax
  char v19; // r13
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  int **v22; // rax
  __int64 *v23; // rax
  int v24; // esi
  int v25; // r8d
  __int16 v26; // r10
  int v27; // r15d
  int v28; // r9d
  char v29; // [rsp+60h] [rbp-A0h]
  __int128 *v31; // [rsp+68h] [rbp-98h]
  __int64 v32; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v33; // [rsp+78h] [rbp-88h]
  __int64 v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v35; // [rsp+88h] [rbp-78h]
  __int64 *v36; // [rsp+90h] [rbp-70h]
  _BYTE v37[128]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v38[128]; // [rsp+120h] [rbp+20h] BYREF

  v3 = a3;
  v31 = 0LL;
  v5 = 0LL;
  LOBYTE(v6) = 0;
  *(_QWORD *)(*a3 + 144) = 0LL;
  v33 = &v32;
  v35 = &v34;
  v32 = 0LL;
  v34 = 0LL;
  do
  {
    v7 = *v3;
    v8 = v3 + 26;
    v9 = (__int64 *)v3[26];
    v3[26] = 0LL;
    v36 = v9;
    if ( (byte_1C020AC9A & 8) == 0 )
      goto LABEL_3;
    v20 = (_QWORD *)v3[4];
    v5 = 0LL;
    v6 = *((_DWORD *)v3 + 44);
    v31 = (__int128 *)v3[20];
    if ( v20 )
    {
      v21 = *v20;
      v5 = **(__int128 ***)(*v20 + 16LL);
      v31 = (__int128 *)v20[2];
LABEL_23:
      v6 = ***(_DWORD ***)(v21 + 8);
      goto LABEL_3;
    }
    v21 = v3[16];
    if ( v21 )
    {
      v5 = **(__int128 ***)(v21 + 16);
      goto LABEL_23;
    }
    v22 = (int **)v3[14];
    if ( v22 )
      v6 = **v22;
LABEL_3:
    ++*(_DWORD *)(a2 + 19256);
    v10 = *v3;
    v11 = NetioRetreatNetBufferList(*v3, 8LL, *(unsigned __int16 *)(a2 + 40));
    if ( v11 >= 0 )
    {
      v14 = *(__int64 ***)(v10 + 8);
      if ( v14 )
      {
        do
        {
          v15 = v14[1];
          if ( (*((_BYTE *)v15 + 10) & 5) != 0 )
            v16 = (char *)v15[3];
          else
            v16 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000000u);
          v17 = &v16[*((unsigned int *)v14 + 4)];
          *v17 = *((_BYTE *)v3 + 216);
          v17[1] = *((_BYTE *)v3 + 217);
          *((_WORD *)v17 + 1) = 0;
          *((_DWORD *)v17 + 1) = *((_DWORD *)v3 + 55);
          v14 = (__int64 **)*v14;
        }
        while ( v14 );
        v8 = v3 + 26;
      }
      v18 = 1;
      *((_DWORD *)v3 + 13) = 0;
      v13 = 58LL;
      if ( (char *)a2 != Ipv4Global )
        v18 = 58;
      *((_WORD *)v3 + 28) = v18;
      *((_WORD *)v3 + 24) = 2;
      v11 = 0;
    }
    *(_DWORD *)(v7 + 140) = v11;
    LOBYTE(v13) = *((_BYTE *)v3 + 216);
    if ( v11 < 0 )
    {
      LogEtwIcmpDrop(a2, 0, v13, *((_BYTE *)v3 + 217), 0, v11, v6, v5, v31);
      v23 = v35;
      ++*(_DWORD *)(a2 + 19260);
      *v23 = v7;
      v35 = (__int64 *)v7;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * (unsigned __int8)v13 + 19264);
      *v33 = (__int64)v3;
      v33 = v8;
      v19 = *((_BYTE *)v3 + 217);
      v29 = *((_BYTE *)v3 + 216);
      if ( (byte_1C020AC96 & 8) != 0 )
      {
        memset(v38, 0, sizeof(v38));
        memset(v37, 0, sizeof(v37));
        v24 = SOCKADDR_SIZE(*(_WORD *)(a2 + 28));
        v27 = v24;
        if ( v5 )
          INETADDR_SETSOCKADDR(v26, (__int64)v38, v5, scopeid_unspecified.Value, 0);
        else
          v24 = 0;
        if ( v31 )
          INETADDR_SETSOCKADDR(*(_WORD *)(a2 + 28), (__int64)v37, v31, scopeid_unspecified.Value, 0);
        else
          v27 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC96 & 8) != 0 )
        {
          v28 = 1;
          if ( *(_WORD *)(a2 + 28) != 2 )
            v28 = 58;
          McTemplateK0qqqqqqbr5qbr7(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)v38,
            v25,
            v28,
            0,
            v29,
            v19,
            v6,
            v24,
            (__int64)v38,
            v27,
            (__int64)v37);
        }
      }
    }
    v3 = v36;
  }
  while ( v36 );
  if ( v32 )
    IppSendDatagramsCommon(
      v13,
      0,
      a2,
      *(_QWORD *)(((unsigned __int64)*(unsigned __int16 *)(v32 + 56) << 6) + a2 + 544),
      v32);
  if ( v34 )
  {
    LOBYTE(v12) = a1;
    NetioDereferenceNetBufferListChain(v34, v12);
  }
}
