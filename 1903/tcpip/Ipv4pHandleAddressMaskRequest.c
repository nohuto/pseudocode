/*
 * XREFs of Ipv4pHandleAddressMaskRequest @ 0x1C01A3204
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00BC310 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     NetioAdvanceNetBuffer @ 0x1C006AED0 (NetioAdvanceNetBuffer.c)
 *     IppNetAllocate @ 0x1C0093988 (IppNetAllocate.c)
 *     ConvertLengthToIpv4Mask @ 0x1C00CE908 (ConvertLengthToIpv4Mask.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppRouteToDestinationInternal @ 0x1C018BFC0 (IppRouteToDestinationInternal.c)
 *     WPP_SF__IPV4_ @ 0x1C01A39E8 (WPP_SF__IPV4_.c)
 */

__int64 __fastcall Ipv4pHandleAddressMaskRequest(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  struct _NET_BUFFER *v6; // rsi
  __int64 *v7; // r8
  PDEVICE_OBJECT v8; // rcx
  __int64 result; // rax
  unsigned __int16 v10; // dx
  IN_ADDR *v11; // rdi
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rdx
  _WORD *v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 *v20; // r9
  __int64 v21; // r8
  unsigned __int128 v22; // rax
  __int64 v23[34]; // [rsp+30h] [rbp-D0h] BYREF
  ULONG Mask; // [rsp+158h] [rbp+58h] BYREF
  __int64 v25; // [rsp+160h] [rbp+60h] BYREF
  _WORD *v26; // [rsp+168h] [rbp+68h] BYREF

  memset(v23, 0, 0xD8uLL);
  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(_QWORD *)(a2 + 208);
  Mask = 0;
  v6 = *(struct _NET_BUFFER **)(v4 + 8);
  v7 = *(__int64 **)(v5 + 8);
  *(_DWORD *)(v4 + 140) = 0;
  if ( !*(_BYTE *)(*(_QWORD *)(*v7 + 40) + 17609LL) )
  {
    v8 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
      {
        v10 = 14;
        return WPP_SF_(*((_QWORD *)v8 + 3), v10, (__int64)&WPP_5b282f74a16a3d0c7707cd92f7526d83_Traceguids);
      }
    }
    return result;
  }
  if ( v6->DataLength >= 0xC )
  {
    v11 = (IN_ADDR *)&in4addr_broadcast;
    if ( **(_DWORD **)(a2 + 256) )
      v11 = *(IN_ADDR **)(a2 + 256);
    v12 = 0LL;
    if ( *(_DWORD *)(v5 + 24) == 1 )
      v12 = v5;
    if ( (int)IppRouteToDestinationInternal(*v7, v11, (unsigned int *)v7, v12, &v25) < 0 )
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 2) != 0 )
          return WPP_SF__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, v13, v11);
      }
      return result;
    }
    NetioAdvanceNetBuffer(v6, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( (int)IppNetAllocate(v23, (PVOID *)&v26, 0x24u, 0xCu) >= 0 )
    {
      v16 = v26;
      v17 = v25;
      *v26 = 18;
      v16[2] = *(_WORD *)(a1 + 4);
      v16[3] = *(_WORD *)(a1 + 6);
      v16[1] = 0;
      if ( ConvertLengthToIpv4Mask(*(_DWORD *)(*(_QWORD *)v17 + 156LL), &Mask) < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_5b282f74a16a3d0c7707cd92f7526d83_Traceguids);
        }
        v21 = v25;
        v22 = MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL;
        *(_DWORD *)(v25 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( *(_DWORD *)(v21 + 80) )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 80), 0xFFFFFFFF) == 1 )
          {
            IppCleanupPathForReuse(v25);
            FsbFree(v25);
          }
          BYTE8(v22) = 1;
          return NetioDereferenceNetBufferList(v23[0], *((_QWORD *)&v22 + 1));
        }
LABEL_39:
        KeBugCheck(0x1Cu);
      }
      *(_DWORD *)(v19 + 8) = Mask;
      LOWORD(v23[7]) = 1;
      v23[16] = *v20;
      LODWORD(v23[19]) = scopeid_unspecified;
      LOWORD(v23[6]) = 2;
      v23[20] = (__int64)v11;
      HIDWORD(v23[6]) = 0;
      IppSendDatagramsCommon(v18, 0, (__int64)Ipv4Global, qword_1C01FD540, v23);
      ++dword_1C0201E18;
      ++dword_1C0201E68;
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    {
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v14,
        L"IPv4 address mask reply packet (IPNG)");
    }
    v15 = v25;
    *(_DWORD *)(v25 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( *(_DWORD *)(v15 + 80) )
    {
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 80), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        IppCleanupPathForReuse(v25);
        return FsbFree(v25);
      }
      return result;
    }
    goto LABEL_39;
  }
  v8 = WPP_GLOBAL_Control;
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 2) != 0 )
    {
      v10 = 15;
      return WPP_SF_(*((_QWORD *)v8 + 3), v10, (__int64)&WPP_5b282f74a16a3d0c7707cd92f7526d83_Traceguids);
    }
  }
  return result;
}
