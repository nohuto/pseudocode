/*
 * XREFs of FlFastSendPackets @ 0x1C0089200
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 *     IppInspectSendNetBufferListChainComplete @ 0x1C01581D4 (IppInspectSendNetBufferListChainComplete.c)
 *     FlppSetFlCharacteristics @ 0x1C017E8DC (FlppSetFlCharacteristics.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C0189FD4 (NetioEtwTraceNblOobInfo.c)
 */

void __fastcall FlFastSendPackets(__int64 a1, unsigned __int8 a2, _QWORD *a3, char a4)
{
  __int64 v4; // rbx
  ULONG v5; // esi
  unsigned __int8 v7; // r15
  _BOOL8 v9; // rbp
  _QWORD *v10; // rsi
  struct _NET_BUFFER_LIST *v11; // rdx
  _QWORD *v12; // r12
  __int16 *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int16 v16; // r8
  __int16 v17; // ax

  v4 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  v7 = a2;
  v9 = a2 != 0;
  if ( a4 )
  {
    v5 = *((_DWORD *)a3 + 2);
  }
  else
  {
    v12 = (_QWORD *)*a3;
    v13 = (__int16 *)((char *)&AddressFamilyInformation + 16 * (*(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1));
    do
    {
      v14 = a3[1];
      v15 = v12[14];
      v16 = *v13;
      *(_DWORD *)v15 = *(_DWORD *)v14;
      *(_WORD *)(v15 + 4) = *(_WORD *)(v14 + 4);
      *(_DWORD *)(v15 + 6) = *(_DWORD *)(v4 + 1272);
      v17 = *(_WORD *)(v4 + 1276);
      *(_WORD *)(v15 + 12) = v16;
      *(_WORD *)(v15 + 10) = v17;
      FlppSetFlCharacteristics(v12, *(unsigned int *)(a1 + 68), v4 + 976);
      v12[14] = 0LL;
      ++v5;
      v12 = (_QWORD *)*v12;
    }
    while ( v12 );
    v7 = a2;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v5) )
  {
    v10 = (_QWORD *)*a3;
    v11 = (struct _NET_BUFFER_LIST *)*a3;
    if ( byte_1C0206F38 < 0 && v10 )
    {
      do
      {
        NetioEtwTraceNblOobInfo(v10, 0LL);
        v10 = (_QWORD *)*v10;
      }
      while ( v10 );
      v11 = (struct _NET_BUFFER_LIST *)*a3;
    }
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v11, 0, v9);
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 4) != 0 )
      McTemplateK0qqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_FRAMING_PACKET_DROPS,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL),
        *(_DWORD *)(v4 + 936),
        v5,
        9,
        0);
    IppInspectSendNetBufferListChainComplete(*a3);
    NetioDereferenceNetBufferListChain(*a3, v7);
  }
}
