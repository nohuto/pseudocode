/*
 * XREFs of InetInspectReceiveControlMessage @ 0x1C00C1070
 * Callers:
 *     TcpMatchControlReceive @ 0x1C00BF1FC (TcpMatchControlReceive.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C000257C (NetioRetreatNetBuffer.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00C0630 (WfpInspectReceiveControlShimV6.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00C1398 (WfpInspectReceiveControlShimV4.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq @ 0x1C0131280 (McTemplateK0ppqqq.c)
 */

__int64 __fastcall InetInspectReceiveControlMessage(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7)
{
  ULONG v10; // esi
  __int64 v11; // r8
  unsigned __int8 v12; // bl
  struct _NET_BUFFER *v14; // rcx
  __int64 v15; // rdx
  unsigned int CurrentMdlOffset; // eax
  __int64 (__usercall *v17)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  struct _NET_BUFFER *v18; // rbp
  struct _NET_BUFFER *v19; // rcx
  ULONG v20; // eax
  ULONG v21; // r14d
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // edx
  ULONG v24; // eax
  struct _NET_BUFFER *v25; // rcx
  ULONG v26; // eax
  ULONG v27; // edx
  struct _NET_BUFFER *v28; // rcx
  ULONG v29; // r8d
  __int64 v30; // [rsp+38h] [rbp-B0h]
  _BYTE v31[4]; // [rsp+80h] [rbp-68h] BYREF
  ULONG DataOffsetDelta; // [rsp+84h] [rbp-64h] BYREF
  int v33; // [rsp+88h] [rbp-60h]
  _QWORD v34[2]; // [rsp+90h] [rbp-58h] BYREF

  v33 = a4;
  v10 = 0;
  v11 = *(_QWORD *)(a7 + 8);
  v12 = *(_BYTE *)(a7 + 17);
  if ( ((v12 >> 3) & ((*(_DWORD *)(v11 + 136) & 0x2000000) != 0)) != 0 )
  {
    *(_DWORD *)(v11 + 140) = -1071513340;
    goto LABEL_3;
  }
  v14 = *(struct _NET_BUFFER **)(v11 + 8);
  v15 = *(unsigned int *)(a7 + 48);
  CurrentMdlOffset = v14->CurrentMdlOffset;
  if ( CurrentMdlOffset < (unsigned int)v15 )
  {
    NdisRetreatNetBufferDataStart(v14, v15, 0, NetioAllocateMdl);
  }
  else
  {
    v14->DataOffset -= v15;
    v14->DataLength += v15;
    v14->CurrentMdlOffset = CurrentMdlOffset - v15;
  }
  v17 = off_1C01F8BD0;
  LOBYTE(v15) = 1;
  if ( a3 != 2 )
    v17 = off_1C01F3100;
  v18 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  if ( ((int (__fastcall *)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _BYTE *, ULONG *, _QWORD, _DWORD))v17)(
         v18,
         v15,
         0LL,
         0LL,
         0LL,
         0LL,
         0LL,
         v31,
         &DataOffsetDelta,
         0LL,
         0) < 0 )
    NetioRetreatNetBuffer(v18, DataOffsetDelta, 0);
  else
    v10 = DataOffsetDelta;
  v19 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  v20 = v19->CurrentMdlOffset;
  if ( v20 < v10 )
  {
    NdisRetreatNetBufferDataStart(v19, v10, 0, NetioAllocateMdl);
  }
  else
  {
    v19->DataOffset -= v10;
    v19->DataLength += v10;
    v19->CurrentMdlOffset = v20 - v10;
  }
  v21 = v10 + 8;
  v22 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  if ( v10 != -8 )
  {
    v23 = v21 + v22->CurrentMdlOffset;
    if ( v23 >= *(_DWORD *)(v22->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v22, v21, 0, 0LL);
    }
    else
    {
      v22->DataOffset += v21;
      v22->DataLength -= v21;
      v22->CurrentMdlOffset = v23;
    }
  }
  if ( a3 == 2 )
  {
    v24 = WfpInspectReceiveControlShimV4(
            v33,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v10,
            8,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  else
  {
    if ( a3 != 23 )
    {
      v10 = 1;
      goto LABEL_21;
    }
    v24 = WfpInspectReceiveControlShimV6(
            v33,
            a5,
            a6,
            *(_QWORD *)(a7 + 32),
            *(_QWORD *)(a7 + 24),
            *(_QWORD *)(a7 + 160),
            *(_QWORD *)(a7 + 56),
            *(_DWORD *)(a7 + 64),
            *(_BYTE *)(a7 + 152),
            *(_BYTE *)(a7 + 153),
            *(_QWORD *)(a7 + 8),
            v10,
            8u,
            *(_BYTE *)(a7 + 16) & 1,
            0,
            a2);
  }
  v10 = v24;
LABEL_21:
  v25 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  v26 = v25->CurrentMdlOffset;
  if ( v26 < v21 )
  {
    NdisRetreatNetBufferDataStart(v25, v21, 0, NetioAllocateMdl);
  }
  else
  {
    v25->DataOffset -= v21;
    v25->DataLength += v21;
    v25->CurrentMdlOffset = v26 - v21;
  }
  v27 = *(_DWORD *)(a7 + 48);
  v28 = *(struct _NET_BUFFER **)(*(_QWORD *)(a7 + 8) + 8LL);
  if ( v27 )
  {
    v29 = v27 + v28->CurrentMdlOffset;
    if ( v29 >= *(_DWORD *)(v28->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v28, v27, 0, 0LL);
    }
    else
    {
      v28->DataOffset += v27;
      v28->DataLength -= v27;
      v28->CurrentMdlOffset = v29;
    }
  }
  if ( (v10 & 0xFFFFFFFD) == 0 )
    *(_BYTE *)(a7 + 17) = v12;
  if ( !v10 )
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1071513340;
LABEL_3:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3B & 0x10) != 0 )
  {
    LODWORD(v30) = 0;
    v34[1] = 0LL;
    v34[0] = a1;
    McTemplateK0ppqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v34,
      a1,
      a2,
      7,
      v10,
      v30);
  }
  return v10;
}
