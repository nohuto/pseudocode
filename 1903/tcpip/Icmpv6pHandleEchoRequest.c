/*
 * XREFs of Icmpv6pHandleEchoRequest @ 0x1C01AE4B8
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppSendControl @ 0x1C007C680 (IppSendControl.c)
 *     IppNetAllocate @ 0x1C0093988 (IppNetAllocate.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppRouteToDestinationInternal @ 0x1C018BFC0 (IppRouteToDestinationInternal.c)
 */

char __fastcall Icmpv6pHandleEchoRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 *v6; // r10
  __int64 v7; // r15
  int v8; // esi
  int v9; // eax
  signed __int32 v10; // eax
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  __int64 v14; // r8
  char v15; // di
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v21; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23[28]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v24; // [rsp+150h] [rbp+50h] BYREF

  memset(v23, 0, sizeof(v23));
  v4 = *(_QWORD *)(a2 + 208);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(__int64 **)(v4 + 8);
  v7 = *(_QWORD *)(v5 + 8);
  v8 = *(_DWORD *)*v6;
  *(_DWORD *)(v5 + 140) = 0;
  v24 = *(_OWORD *)*(_QWORD *)(a2 + 256);
  v9 = *(_DWORD *)(v4 + 24);
  if ( v9 == 3 )
  {
    LOBYTE(v10) = LogEtwIcmpDrop(
                    (__int64)Ipv6Global,
                    1,
                    *(_BYTE *)a1,
                    *(_BYTE *)(a1 + 1),
                    10,
                    7,
                    v8,
                    &v24,
                    **(__int128 ***)(v4 + 16));
  }
  else
  {
    v11 = v4;
    if ( v9 != 1 )
      v11 = 0LL;
    v12 = IppRouteToDestinationInternal(*v6, &v24, (unsigned int *)v6, v11, &v20);
    if ( v12 >= 0 )
    {
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(*(_QWORD *)(a2 + 8) + 8LL), 8u);
      *(_DWORD *)(a2 + 48) += 8;
      memset(v23, 0, sizeof(v23));
      v13 = IppNetAllocate(v23, &v21, 0x40u, *(_DWORD *)(v7 + 24));
      v15 = v13;
      if ( v13 >= 0 )
      {
        RtlCopyMdlToBuffer(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), v21, *(unsigned int *)(v7 + 24), v22);
        v17 = *(_QWORD *)v20;
        v23[20] = (__int64)&v24;
        LODWORD(v23[19]) = scopeid_unspecified;
        v18 = *(_DWORD *)(a1 + 4);
        v23[16] = v17;
        HIDWORD(v23[27]) = v18;
        LOBYTE(v23[27]) = -127;
        IppSendControl(0, (__int64)Ipv6Global, v23);
      }
      else
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
          McTemplateK0z(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"IPv6 echo reply packet (IPNG)");
        LogEtwIcmpDrop((__int64)Ipv6Global, 0, 129, 0, 0, v15, v8, **(__int128 ***)(v4 + 16), &v24);
      }
      v16 = v20;
      *(_DWORD *)(v20 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v16 + 80) )
        KeBugCheck(0x1Cu);
      v10 = _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 80), 0xFFFFFFFF);
      if ( v10 == 1 )
      {
        IppCleanupPathForReuse(v20);
        LOBYTE(v10) = FsbFree(v20);
      }
    }
    else
    {
      LOBYTE(v10) = LogEtwIcmpDrop((__int64)Ipv6Global, 0, 129, 0, 13, v12, v8, **(__int128 ***)(v4 + 16), &v24);
    }
  }
  return v10;
}
