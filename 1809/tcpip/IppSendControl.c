/*
 * XREFs of IppSendControl @ 0x1C006FDE4
 * Callers:
 *     Ipv6SetEchoRequestCreate @ 0x1C00010C8 (Ipv6SetEchoRequestCreate.c)
 *     IppSendError @ 0x1C006F17C (IppSendError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00C9A88 (Ipv4pHandleEchoRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00D2868 (Ipv4SetEchoRequestCreate.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C01870C0 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C018C810 (IpIpsProviderSendIcmpError.c)
 *     Ipv4pReassemblyTimeout @ 0x1C01A3ED0 (Ipv4pReassemblyTimeout.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01A9890 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AB6C8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0qqqqqqbr5qbr7 @ 0x1C0196498 (McTemplateK0qqqqqqbr5qbr7.c)
 */

__int64 __fastcall IppSendControl(char a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // r12
  int v6; // r15d
  __int64 v7; // r13
  __int64 *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // rdx
  __int64 **v13; // rsi
  __int64 *v14; // rcx
  char *v15; // rax
  char *v16; // rcx
  __int16 v17; // ax
  unsigned __int8 v18; // cl
  char v19; // r13
  __int64 result; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rcx
  int **v23; // rax
  __int64 *v24; // rax
  int v25; // esi
  int v26; // r8d
  unsigned __int16 v27; // r10
  int v28; // r14d
  int v29; // r9d
  char v30; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  _BYTE v38[128]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v39[128]; // [rsp+120h] [rbp+20h] BYREF

  v3 = a3;
  v32 = 0LL;
  v5 = 0LL;
  v6 = 0;
  *(_QWORD *)(*(_QWORD *)a3 + 144LL) = 0LL;
  v34 = &v33;
  v36 = &v35;
  v33 = 0LL;
  v35 = 0LL;
  do
  {
    v7 = *(_QWORD *)v3;
    v8 = (__int64 *)(v3 + 208);
    v9 = *(_QWORD *)(v3 + 208);
    *(_QWORD *)(v3 + 208) = 0LL;
    v37 = v9;
    if ( (byte_1C0206F3A & 8) == 0 )
      goto LABEL_3;
    v21 = *(_QWORD **)(v3 + 32);
    v5 = 0LL;
    v6 = *(_DWORD *)(v3 + 176);
    v32 = *(_QWORD *)(v3 + 160);
    if ( v21 )
    {
      v22 = *v21;
      v5 = **(_QWORD **)(*v21 + 16LL);
      v32 = v21[2];
LABEL_23:
      v6 = ***(_DWORD ***)(v22 + 8);
      goto LABEL_3;
    }
    v22 = *(_QWORD *)(v3 + 128);
    if ( v22 )
    {
      v5 = **(_QWORD **)(v22 + 16);
      goto LABEL_23;
    }
    v23 = *(int ***)(v3 + 112);
    if ( v23 )
      v6 = **v23;
LABEL_3:
    ++*(_DWORD *)(a2 + 21360);
    v10 = *(_QWORD *)v3;
    v11 = NetioRetreatNetBufferList(*(_QWORD *)v3, 8LL, *(unsigned __int16 *)(a2 + 40));
    if ( v11 >= 0 )
    {
      v13 = *(__int64 ***)(v10 + 8);
      if ( v13 )
      {
        do
        {
          v14 = v13[1];
          if ( (*((_BYTE *)v14 + 10) & 5) != 0 )
            v15 = (char *)v14[3];
          else
            v15 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v14, 0, MmCached, 0LL, 0, 0x40000000u);
          v16 = &v15[*((unsigned int *)v13 + 4)];
          *v16 = *(_BYTE *)(v3 + 216);
          v16[1] = *(_BYTE *)(v3 + 217);
          *((_WORD *)v16 + 1) = 0;
          *((_DWORD *)v16 + 1) = *(_DWORD *)(v3 + 220);
          v13 = (__int64 **)*v13;
        }
        while ( v13 );
        v8 = (__int64 *)(v3 + 208);
      }
      v17 = 1;
      *(_DWORD *)(v3 + 52) = 0;
      if ( (char *)a2 != &Ipv4Global )
        v17 = 58;
      *(_WORD *)(v3 + 56) = v17;
      *(_WORD *)(v3 + 48) = 2;
      v11 = 0;
    }
    *(_DWORD *)(v7 + 140) = v11;
    v18 = *(_BYTE *)(v3 + 216);
    if ( v11 < 0 )
    {
      LogEtwIcmpDrop(a2, 0, v18, *(unsigned __int8 *)(v3 + 217), 0, v11, v6, v5, v32);
      v24 = v36;
      ++*(_DWORD *)(a2 + 21364);
      *v24 = v7;
      v36 = (__int64 *)v7;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * v18 + 21368);
      *v34 = v3;
      v34 = v8;
      v19 = *(_BYTE *)(v3 + 217);
      v30 = *(_BYTE *)(v3 + 216);
      if ( (byte_1C0206F36 & 8) != 0 )
      {
        v25 = SOCKADDR_SIZE(*(_WORD *)(a2 + 28));
        v28 = v25;
        if ( v5 )
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            v27,
            (unsigned int)v39,
            v5,
            scopeid_unspecified.0,
            0);
        else
          v25 = 0;
        if ( v32 )
          ((void (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int16))INETADDR_SETSOCKADDR)(
            *(unsigned __int16 *)(a2 + 28),
            (unsigned int)v38,
            v32,
            scopeid_unspecified.0,
            0);
        else
          v28 = 0;
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 8) != 0 )
        {
          v29 = 1;
          if ( *(_WORD *)(a2 + 28) != 2 )
            v29 = 58;
          McTemplateK0qqqqqqbr5qbr7(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)v39,
            v26,
            v29,
            0,
            v30,
            v19,
            v6,
            v25,
            (__int64)v39,
            v28,
            (__int64)v38);
        }
      }
    }
    result = v37;
    v3 = v37;
  }
  while ( v37 );
  if ( v33 )
    result = IppSendDatagramsCommon(v33, 0, a2, *(_QWORD *)(a2 + 72LL * *(unsigned __int16 *)(v33 + 56) + 560), v33);
  if ( v35 )
  {
    LOBYTE(v12) = a1;
    return NetioDereferenceNetBufferListChain(v35, v12);
  }
  return result;
}
