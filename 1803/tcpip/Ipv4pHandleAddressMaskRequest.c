/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1C0181C80
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C008F0F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     NetioAdvanceNetBuffer @ 0x1C0032C38 (NetioAdvanceNetBuffer.c)
 *     IppNetAllocate @ 0x1C008DAEC (IppNetAllocate.c)
 *     IppRouteToDestinationInternal @ 0x1C0090434 (IppRouteToDestinationInternal.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     WPP_SF__IPV4_ @ 0x1C0182608 (WPP_SF__IPV4_.c)
 *     ConvertLengthToIpv4Mask @ 0x1C01A09E4 (ConvertLengthToIpv4Mask.c)
 */

__int64 __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // r14
  struct _NET_BUFFER *v6; // r15
  unsigned int *v7; // r12
  const IN_ADDR *v8; // rsi
  __int64 result; // rax
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  const IN_ADDR *v12; // rdi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  _WORD *v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 *v19; // r9
  __int64 v20; // rdx
  _WORD *v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22[34]; // [rsp+40h] [rbp-C0h] BYREF
  ULONG Mask; // [rsp+170h] [rbp+70h] BYREF
  __int64 v24; // [rsp+178h] [rbp+78h]

  memset(v22, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  Mask = 0;
  v6 = *(struct _NET_BUFFER **)(v4 + 8);
  v7 = *(unsigned int **)(v5 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  v8 = *(const IN_ADDR **)(a2 + 256);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_GLOBAL_Control, *(_QWORD *)(a2 + 256));
  }
  result = *(_QWORD *)(*(_QWORD *)v7 + 40LL);
  if ( *(_BYTE *)(result + 17617) )
  {
    if ( v6->DataLength >= 0xC )
    {
      v12 = &in4addr_broadcast;
      if ( v8->S_un.S_addr )
        v12 = v8;
      v13 = 0LL;
      if ( *(_DWORD *)(v5 + 24) == 1 )
        v13 = v5;
      if ( (int)IppRouteToDestinationInternal(*(_QWORD *)v7, (__int64)v12, v7, v13) < 0 )
      {
        result = (__int64)&WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          result = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (result & 2) != 0 )
            return WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 19LL, v14, v12);
        }
        return result;
      }
      NetioAdvanceNetBuffer(v6, 8u);
      *(_DWORD *)(a2 + 48) += 8;
      if ( (int)IppNetAllocate(v22, (PVOID *)&v21, 0x24u, 0xCu) >= 0 )
      {
        v16 = v21;
        v17 = v24;
        *v21 = 18;
        v16[2] = *(_WORD *)(a1 + 4);
        v16[3] = *(_WORD *)(a1 + 6);
        v16[1] = 0;
        if ( ConvertLengthToIpv4Mask(*(_DWORD *)(*(_QWORD *)v17 + 156LL), &Mask) < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x15u,
              (__int64)&WPP_9f058befe71439644278c9251e6f91a4_Traceguids);
          }
          v20 = v24;
          *(_DWORD *)(v24 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
          if ( !*(_DWORD *)(v20 + 136) )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 136), 0xFFFFFFFF) == 1 )
          {
            IppCleanupPathForReuse(v24);
            FsbFree();
          }
          return NetioDereferenceNetBufferList(v22[0], 1LL);
        }
        *(_DWORD *)(v18 + 8) = Mask;
        LOWORD(v22[7]) = 1;
        v22[16] = *v19;
        LODWORD(v22[19]) = scopeid_unspecified;
        LOWORD(v22[6]) = 2;
        v22[20] = (__int64)v12;
        HIDWORD(v22[6]) = 0;
        IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv4Global, qword_1C01DC4C0, v22);
        ++dword_1C01E0D80;
        ++dword_1C01E0DD0;
        v15 = v24;
        *(_DWORD *)(v24 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v15 + 136) )
          KeBugCheck(0x1Cu);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_9f058befe71439644278c9251e6f91a4_Traceguids);
        }
        v15 = v24;
        *(_DWORD *)(v24 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( !*(_DWORD *)(v15 + 136) )
          KeBugCheck(0x1Cu);
      }
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 136), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        IppCleanupPathForReuse(v24);
        return FsbFree();
      }
      return result;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v11 = 18;
        return WPP_SF_(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_9f058befe71439644278c9251e6f91a4_Traceguids);
      }
    }
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v11 = 17;
        return WPP_SF_(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_9f058befe71439644278c9251e6f91a4_Traceguids);
      }
    }
  }
  return result;
}
