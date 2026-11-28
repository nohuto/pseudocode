/*
 * XREFs of IppCompleteIpsReceiveContext @ 0x1C018D0C8
 * Callers:
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C018D420 (IppIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IpIpsProviderClonePacket @ 0x1C018B530 (IpIpsProviderClonePacket.c)
 *     IpIpsProviderDropPackets @ 0x1C018BBB0 (IpIpsProviderDropPackets.c)
 *     IppIpsForwardPackets @ 0x1C018DD44 (IppIpsForwardPackets.c)
 */

void __fastcall IppCompleteIpsReceiveContext(__int64 a1, PNET_BUFFER_LIST *a2)
{
  PNET_BUFFER_LIST *v2; // r14
  __int64 v4; // rbp
  __int64 v5; // r8
  __int64 v6; // r12
  __int64 v7; // rdi
  _QWORD *p_Alignment; // r15
  PNET_BUFFER_LIST v9; // rcx
  __int64 v10; // r9
  _DWORD *v11; // rcx
  void *v12; // rcx
  char v13[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h]
  PNET_BUFFER_LIST v15; // [rsp+90h] [rbp+8h] BYREF
  struct _NET_BUFFER_LIST *v16; // [rsp+98h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = a2;
  v4 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 40LL);
  do
  {
    v7 = *(_QWORD *)(a1 + 24);
    v16 = 0LL;
    p_Alignment = &v16;
    v9 = *(PNET_BUFFER_LIST *)(v7 + 48 * v4 + 8);
    if ( !v9 )
      goto LABEL_20;
    LOBYTE(v5) = *(_BYTE *)(v7 + 48 * v4 + 40);
    if ( (v5 & 0xC) != 0 )
    {
      *v2 = v9;
      v2 = *(PNET_BUFFER_LIST **)(v7 + 48 * v4 + 16);
      goto LABEL_20;
    }
    v10 = *(_QWORD *)(v7 + 48 * v4 + 32);
    if ( !v10 )
    {
      v14 = *(_QWORD *)(v7 + 48 * v4 + 8);
      IpIpsProviderDropPackets(v6 + 19536, a1, (__int64)v13);
      goto LABEL_20;
    }
    if ( (v5 & 2) != 0 )
      goto LABEL_14;
    do
    {
      *(_QWORD *)(v7 + 48 * v4 + 8) = v9->Link.Alignment;
      v9->Link.Alignment = 0LL;
      if ( (v9->Flags & 0x20000000) != 0 )
      {
        IpIpsProviderClonePacket(*(_QWORD *)(v7 + 48 * v4 + 24), a1, (__int64)v9, 0LL, 0, 0, 0, &v15);
        v9 = v15;
        if ( !v15 )
          goto LABEL_12;
      }
      else
      {
        v15 = v9;
      }
      *p_Alignment = v9;
      p_Alignment = &v9->Link.Alignment;
LABEL_12:
      v9 = *(PNET_BUFFER_LIST *)(v7 + 48 * v4 + 8);
    }
    while ( v9 );
    LOBYTE(v5) = *(_BYTE *)(v7 + 48 * v4 + 40);
    v10 = *(_QWORD *)(v7 + 48 * v4 + 32);
    v9 = v16;
LABEL_14:
    LOBYTE(v5) = (v5 & 1) == 0;
    IppIpsForwardPackets(v9, v9, v5, v10);
    v11 = *(_DWORD **)(v7 + 48 * v4 + 32);
    if ( *v11 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v11);
    }
    else if ( *v11 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v11);
    }
    *(_QWORD *)(v7 + 48 * v4 + 32) = 0LL;
LABEL_20:
    v4 = (unsigned int)(v4 + 1);
  }
  while ( (unsigned int)v4 <= *(unsigned __int16 *)(a1 + 36) );
  v12 = *(void **)(a1 + 24);
  if ( v12 != (void *)(a1 + 48) )
    ExFreePoolWithTag(v12, 0);
}
