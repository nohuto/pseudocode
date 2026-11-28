/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1C01A2FC4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00BE250 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IppGetNextHopFromPath @ 0x1C0063F34 (IppGetNextHopFromPath.c)
 *     NetioAdvanceNetBuffer @ 0x1C006BD60 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppNetAllocate @ 0x1C0095058 (IppNetAllocate.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppGetMillisecondsFromMidnight @ 0x1C0187E50 (IppGetMillisecondsFromMidnight.c)
 *     IppRouteToDestinationInternal @ 0x1C018B9B0 (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C01A33D8 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 *v7; // rcx
  struct _NET_BUFFER *v8; // r14
  __int64 v9; // rsi
  PDEVICE_OBJECT v10; // rcx
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 *v14; // r15
  _DWORD *NextHopFromPath; // rax
  _DWORD *v16; // rbx
  int v17; // eax
  volatile signed __int32 *v18; // rdx
  __int64 v19; // r8
  _WORD *v20; // rbx
  int MillisecondsFromMidnight; // eax
  __int64 v22; // rcx
  __int64 v23[34]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD *v24; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v25; // [rsp+160h] [rbp+60h] BYREF
  char v26; // [rsp+168h] [rbp+68h] BYREF

  memset(v23, 0, 0xD8uLL);
  v5 = *(_QWORD *)(a2 + 208);
  v6 = *(_QWORD *)(a2 + 8);
  v7 = *(__int64 **)(v5 + 8);
  v8 = *(struct _NET_BUFFER **)(v6 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  v9 = *(_QWORD *)(a2 + 256);
  if ( *(_DWORD *)(v5 + 24) != 1 )
  {
    v10 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v12 = 10LL;
        v13 = **(_QWORD **)(v5 + 16);
        return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v12, v4, v13);
      }
    }
    return result;
  }
  if ( v8->DataLength < 0x14 )
  {
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        return WPP_SF_(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0xBu,
                 (__int64)&WPP_5b282f74a16a3d0c7707cd92f7526d83_Traceguids);
    }
    return result;
  }
  if ( (int)IppRouteToDestinationInternal(*v7, *(void **)(a2 + 256), (unsigned int *)v7, v5, (__int64 *)&v25) >= 0 )
  {
    v14 = v25;
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(v25);
    v16 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v17 = *NextHopFromPath;
      if ( v17 == 1634496585 )
      {
        if ( v16[6] == 4 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
            || (WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xDu,
                  (__int64)&WPP_5b282f74a16a3d0c7707cd92f7526d83_Traceguids),
                *v16 == 1634496585) )
          {
            IppDereferenceLocalAddress((__int64)v16);
          }
          else if ( *v16 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v16);
          }
          v18 = (volatile signed __int32 *)v25;
          *((_DWORD *)v25 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( *((_DWORD *)v18 + 20) )
          {
LABEL_37:
            result = (unsigned int)_InterlockedExchangeAdd(v18 + 20, 0xFFFFFFFF);
            if ( (_DWORD)result == 1 )
            {
              IppCleanupPathForReuse((__int64)v25);
              return FsbFree(v25);
            }
            return result;
          }
LABEL_41:
          KeBugCheck(0x1Cu);
        }
        IppDereferenceLocalAddress((__int64)v16);
      }
      else if ( v17 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v16);
      }
    }
    NetioAdvanceNetBuffer(v8, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v23, (PVOID *)&v24, 0x24u, 0x14u) >= 0 )
    {
      v20 = v24;
      *v24 = 14;
      v20[2] = *(_WORD *)(a1 + 4);
      v20[3] = *(_WORD *)(a1 + 6);
      v20[1] = 0;
      RtlCopyMdlToBuffer(v8->MdlChain, v8->DataOffset, v20 + 4, 4LL, &v26);
      MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
      *((_DWORD *)v20 + 3) = MillisecondsFromMidnight;
      *((_DWORD *)v20 + 4) = MillisecondsFromMidnight;
      LOWORD(v23[7]) = 1;
      v23[16] = *v14;
      LODWORD(v23[19]) = scopeid_unspecified;
      LOWORD(v23[6]) = 2;
      v23[20] = v9;
      HIDWORD(v23[6]) = 0;
      IppSendDatagramsCommon(v22, 0, (__int64)Ipv4Global, qword_1C01FD540, v23);
      ++dword_1C0201E18;
      ++dword_1C0201E58;
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
    {
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v19,
        L"IPv4 timestamp reply packet (IPNG)");
    }
    v18 = (volatile signed __int32 *)v25;
    *((_DWORD *)v25 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *((_DWORD *)v18 + 20) )
      goto LABEL_37;
    goto LABEL_41;
  }
  v10 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
    {
      v12 = 12LL;
      v13 = v9;
      return WPP_SF__IPV4_(*((_QWORD *)v10 + 3), v12, v4, v13);
    }
  }
  return result;
}
