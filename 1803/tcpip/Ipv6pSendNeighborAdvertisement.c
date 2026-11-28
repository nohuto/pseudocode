/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C00331E0
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0032E54 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C018B4C4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0033114 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv6pNetAllocate @ 0x1C0033150 (Ipv6pNetAllocate.c)
 *     IppSendDirect @ 0x1C00333E0 (IppSendDirect.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C008DB8C (IppFindBestSourceAddressOnInterface.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 */

void __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  __int64 v4; // rsi
  int v5; // r15d
  __int64 v8; // rax
  __int16 v9; // r8
  unsigned __int16 v10; // bx
  unsigned __int16 v11; // r13
  __int64 BestSourceAddressOnInterface; // rdi
  BOOLEAN v13; // al
  unsigned __int16 v14; // r8
  const IN6_ADDR *v15; // r12
  char v16; // cl
  char v17; // al
  char *v18; // rax
  unsigned __int16 v19; // [rsp+50h] [rbp-48h]
  int v20; // [rsp+54h] [rbp-44h]
  int v21; // [rsp+A0h] [rbp+8h]
  __int64 v22; // [rsp+B8h] [rbp+20h] BYREF

  v21 = a1;
  v4 = *(_QWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a4 + 24);
  v20 = 0;
  v8 = *(_QWORD *)(v4 + 40);
  v9 = *(_WORD *)(v4 + 122) + 40;
  LOWORD(v22) = v9;
  v10 = *(unsigned __int8 *)(v8 + 10) + 2;
  v19 = *(unsigned __int8 *)(v8 + 10);
  if ( (*(_DWORD *)(v8 + 36) & 0x210) != 0x10 )
    v10 = 0;
  v11 = v9 + v10 + 24;
  if ( v5 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(v4, a3);
    if ( !BestSourceAddressOnInterface )
      return;
  }
  v13 = IN6_IS_ADDR_UNSPECIFIED(a3);
  v15 = &in6addr_allnodesonlink;
  if ( !v13 )
    v15 = a3;
  v16 = (v13 == 0 ? 0x40 : 0) | (8 * (*(_BYTE *)(v4 + 400) & 0xF0));
  if ( v5 == 2 || (v17 = 32, !v10) )
    v17 = 0;
  LOBYTE(v20) = v17 | v16;
  v18 = (char *)Ipv6pNetAllocate(&v22, v11, v14);
  if ( v18 )
  {
    *(_DWORD *)v18 = 136;
    *((_DWORD *)v18 + 1) = v20;
    *(_OWORD *)(v18 + 8) = *(_OWORD *)**(_QWORD **)(a4 + 16);
    if ( v10 )
    {
      v18[25] = v10 >> 3;
      v18[24] = 2;
      memmove(v18 + 26, (const void *)(*(_QWORD *)(v4 + 40) + 296LL), v19);
    }
    IppSendDirect(v4, v21, 0, BestSourceAddressOnInterface, (__int64)v15, 58, 0LL);
    ++dword_1C01DBB30;
    ++dword_1C01DBD58;
  }
  if ( v5 == 2 )
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
}
