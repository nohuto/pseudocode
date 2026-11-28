/*
 * XREFs of IppSendControl @ 0x1C0056C54
 * Callers:
 *     IppSendError @ 0x1C00563AC (IppSendError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0099768 (Ipv4pHandleEchoRequest.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C0167CD0 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C016F2B0 (IpIpsProviderSendIcmpError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C018D334 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0190B00 (Ipv4pReassemblyTimeout.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01969F4 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0199C50 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019BC8C (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     LogEtwIcmpMessage @ 0x1C0056D88 (LogEtwIcmpMessage.c)
 *     IppAllocateAndFillIcmpHeader @ 0x1C0056E10 (IppAllocateAndFillIcmpHeader.c)
 *     LogEtwIcmpDrop @ 0x1C017C288 (LogEtwIcmpDrop.c)
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 *a3)
{
  int v3; // esi
  __int64 v4; // r14
  __int64 v5; // r12
  __int64 *v6; // rbx
  __int64 v8; // rax
  __int64 *v9; // r13
  int v10; // eax
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 *v15; // rdx
  __int64 v16; // rcx
  int **v17; // rax
  __int64 *v18; // rax
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+60h] [rbp-10h] BYREF
  __int64 *v22; // [rsp+68h] [rbp-8h]
  __int64 v24; // [rsp+C0h] [rbp+50h]

  v3 = 0;
  v4 = 0LL;
  v5 = 0LL;
  v6 = a3;
  *(_QWORD *)(*a3 + 144) = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  v20 = &v19;
  v22 = &v21;
  do
  {
    v8 = *v6;
    v9 = (__int64 *)v6[24];
    v6[24] = 0LL;
    v24 = v8;
    if ( (byte_1C0206D4A & 8) == 0 )
      goto LABEL_3;
    v15 = (__int64 *)v6[4];
    v4 = 0LL;
    v5 = v6[18];
    v3 = *((_DWORD *)v6 + 40);
    if ( v15 )
    {
      v16 = *v15;
      v5 = v15[2];
LABEL_12:
      v4 = **(_QWORD **)(v16 + 16);
      v3 = ***(_DWORD ***)(v16 + 8);
      goto LABEL_3;
    }
    v16 = v6[14];
    if ( v16 )
      goto LABEL_12;
    v17 = (int **)v6[12];
    if ( v17 )
      v3 = **v17;
LABEL_3:
    ++*(_DWORD *)(a2 + 19256);
    v10 = IppAllocateAndFillIcmpHeader(a2, v6);
    *(_DWORD *)(v24 + 140) = v10;
    v13 = *((unsigned __int8 *)v6 + 200);
    if ( v10 < 0 )
    {
      LogEtwIcmpDrop(a2, 0, v13, *((unsigned __int8 *)v6 + 201), 0, v10, v3, v4, v5);
      v18 = v22;
      ++*(_DWORD *)(a2 + 19260);
      *v18 = v24;
      v22 = (__int64 *)v24;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4 * v13 + 19264);
      *v20 = (__int64)v6;
      v20 = v6 + 24;
      LOBYTE(v12) = *((_BYTE *)v6 + 201);
      LOBYTE(v11) = *((_BYTE *)v6 + 200);
      LogEtwIcmpMessage(a2, 0, v11, v12, v3, v4, v5);
    }
    v6 = v9;
  }
  while ( v9 );
  if ( v19 )
    IppSendDatagramsCommon(
      0LL,
      0,
      a2,
      *(_QWORD *)(((unsigned __int64)*(unsigned __int16 *)(v19 + 56) << 6) + a2 + 544),
      v19);
  if ( v21 )
  {
    LOBYTE(v14) = a1;
    NetioDereferenceNetBufferListChain(v21, v14);
  }
}
