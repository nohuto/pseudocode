/*
 * XREFs of Ipv4pHandleTimestampRequest @ 0x1C01820F8
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C008F0F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppNetAllocate @ 0x1C008DAEC (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C0090434 (IppRouteToDestinationInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     WPP_SF__IPV4_ @ 0x1C0182608 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleTimestampRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // rbx
  struct _NET_BUFFER *v7; // r14
  unsigned int *v8; // r15
  __int64 v9; // rsi
  __int64 result; // rax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r9
  _DWORD *NextHopFromPath; // rax
  _DWORD *v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  _WORD *v18; // r8
  int v19; // ecx
  _DWORD *v20; // rax
  __int64 v21; // [rsp+30h] [rbp-D0h]
  _DWORD *v22; // [rsp+40h] [rbp-C0h] BYREF
  LARGE_INTEGER Time; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v24[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25[28]; // [rsp+60h] [rbp-A0h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+140h] [rbp+40h] BYREF

  memset(v25, 0, 0xD8uLL);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v7 = *(struct _NET_BUFFER **)(v5 + 8);
  v8 = *(unsigned int **)(v6 + 8);
  *(_DWORD *)(v5 + 140) = 0;
  v9 = *(_QWORD *)(a2 + 256);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v4, *(_QWORD *)(a2 + 256));
    result = (__int64)&WPP_GLOBAL_Control;
  }
  if ( *(_DWORD *)(v6 + 24) != 1 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v12 = 11LL;
        v13 = **(_QWORD **)(v6 + 16);
        return WPP_SF__IPV4_(*((_QWORD *)v11 + 3), v12, v4, v13);
      }
    }
    return result;
  }
  if ( v7->DataLength < 0x14 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        return WPP_SF_(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0xCu,
                 (__int64)&WPP_9f058befe71439644278c9251e6f91a4_Traceguids);
    }
    return result;
  }
  if ( (int)IppRouteToDestinationInternal(*(_QWORD *)v8, v9, v8, v6) >= 0 )
  {
    NextHopFromPath = (_DWORD *)IppGetNextHopFromPath(v21);
    v15 = NextHopFromPath;
    if ( NextHopFromPath )
    {
      v16 = *NextHopFromPath;
      if ( v16 == 1634496585 )
      {
        if ( v15[6] == 4 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) == 0
            || (WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xEu,
                  (__int64)&WPP_9f058befe71439644278c9251e6f91a4_Traceguids),
                *v15 == 1634496585) )
          {
            IppDereferenceLocalAddress((__int64)v15);
          }
          else if ( *v15 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v15);
          }
          v17 = v21;
          *(_DWORD *)(v21 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v21 + 136) )
            KeBugCheck(0x1Cu);
LABEL_47:
          result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 136), 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
          {
            IppCleanupPathForReuse(v21);
            return FsbFree();
          }
          return result;
        }
        IppDereferenceLocalAddress((__int64)v15);
      }
      else if ( v16 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v15);
      }
    }
    NetioAdvanceNetBuffer(v7, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v25, (PVOID *)&v22, 0x24u, 0x14u) >= 0 )
    {
      v18 = v22;
      *(_WORD *)v22 = 14;
      v18[2] = *(_WORD *)(a1 + 4);
      v18[3] = *(_WORD *)(a1 + 6);
      v18[1] = 0;
      RtlCopyMdlToBuffer(v7->MdlChain, v7->DataOffset, v18 + 4, 4LL, v24);
      Time.QuadPart = MEMORY[0xFFFFF78000000014];
      RtlTimeToTimeFields(&Time, &TimeFields);
      v19 = TimeFields.Milliseconds + 1000 * (TimeFields.Second + 60 * (TimeFields.Minute + 60 * TimeFields.Hour));
      v20 = v22;
      v22[3] = v19;
      v20[4] = v19;
      LOWORD(v25[7]) = 1;
      v25[16] = *(_QWORD *)v21;
      LODWORD(v25[19]) = scopeid_unspecified;
      v25[20] = v9;
      LOWORD(v25[6]) = 2;
      HIDWORD(v25[6]) = 0;
      IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv4Global, qword_1C01DC4C0, v25);
      ++dword_1C01E0D80;
      ++dword_1C01E0DC0;
      v17 = v21;
      *(_DWORD *)(v21 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v21 + 136) )
        KeBugCheck(0x1Cu);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_9f058befe71439644278c9251e6f91a4_Traceguids);
      }
      v17 = v21;
      *(_DWORD *)(v21 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !*(_DWORD *)(v21 + 136) )
        KeBugCheck(0x1Cu);
    }
    goto LABEL_47;
  }
  v11 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
    {
      v12 = 13LL;
      v13 = v9;
      return WPP_SF__IPV4_(*((_QWORD *)v11 + 3), v12, v4, v13);
    }
  }
  return result;
}
