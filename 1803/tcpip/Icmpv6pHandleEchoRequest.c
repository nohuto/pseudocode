/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C018BFA0
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     IppNetAllocate @ 0x1C008DAEC (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C0090434 (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 */

char __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  unsigned int *v6; // r10
  __int64 v7; // r15
  int v8; // esi
  int v9; // eax
  signed __int32 v10; // eax
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v18; // [rsp+50h] [rbp-B0h]
  PVOID v19; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21[28]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v22; // [rsp+150h] [rbp+50h] BYREF

  memset(v21, 0, sizeof(v21));
  v4 = *(_QWORD *)(a2 + 208);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(unsigned int **)(v4 + 8);
  v7 = *(_QWORD *)(v5 + 8);
  v8 = **(_DWORD **)v6;
  *(_DWORD *)(v5 + 140) = 0;
  v22 = *(_OWORD *)*(_QWORD *)(a2 + 256);
  v9 = *(_DWORD *)(v4 + 24);
  if ( v9 == 3 )
  {
    LOBYTE(v10) = LogEtwIcmpDrop(
                    (__int64)&Ipv6Global,
                    1,
                    *(_BYTE *)a1,
                    *(_BYTE *)(a1 + 1),
                    10,
                    7,
                    v8,
                    &v22,
                    **(__int128 ***)(v4 + 16));
  }
  else
  {
    v11 = v4;
    if ( v9 != 1 )
      v11 = 0LL;
    v12 = IppRouteToDestinationInternal(*(_QWORD *)v6, (__int64)&v22, v6, v11);
    if ( v12 >= 0 )
    {
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v21, 0, sizeof(v21));
      v13 = IppNetAllocate(v21, &v19, 0x40u, *(_DWORD *)(v7 + 24));
      if ( v13 >= 0 )
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v19, *(unsigned int *)(v7 + 24), v20);
        v15 = *(_QWORD *)v18;
        v21[20] = (__int64)&v22;
        LODWORD(v21[19]) = scopeid_unspecified;
        v16 = *(_DWORD *)(a1 + 4);
        v21[16] = v15;
        HIDWORD(v21[27]) = v16;
        LOBYTE(v21[27]) = -127;
        IppSendControl(0, (__int64)&Ipv6Global, v21);
        v14 = v18;
        *(_DWORD *)(v18 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v18 + 136) )
          KeBugCheck(0x1Cu);
      }
      else
      {
        LogEtwIcmpDrop((__int64)&Ipv6Global, 0, 129, 0, 0, v13, v8, **(__int128 ***)(v4 + 16), &v22);
        v14 = v18;
        *(_DWORD *)(v18 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v18 + 136) )
          KeBugCheck(0x1Cu);
      }
      v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 136), 0xFFFFFFFF);
      if ( v10 == 1 )
      {
        IppCleanupPathForReuse(v18);
        LOBYTE(v10) = FsbFree();
      }
    }
    else
    {
      LOBYTE(v10) = LogEtwIcmpDrop((__int64)&Ipv6Global, 0, 129, 0, 13, v12, v8, **(__int128 ***)(v4 + 16), &v22);
    }
  }
  return v10;
}
