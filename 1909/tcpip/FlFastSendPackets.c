/*
 * XREFs of FlFastSendPackets @ 0x1C0061700
 * Callers:
 *     <none>
 * Callees:
 *     FlpLogPacketDiscard @ 0x1C00D4788 (FlpLogPacketDiscard.c)
 *     IppInspectSendNetBufferListChainComplete @ 0x1C0159634 (IppInspectSendNetBufferListChainComplete.c)
 *     FlppSetFlCharacteristics @ 0x1C017FB54 (FlppSetFlCharacteristics.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C018B240 (NetioEtwTraceNblOobInfo.c)
 */

void __fastcall FlFastSendPackets(__int64 a1, char a2, _QWORD *a3, char a4)
{
  __int64 v4; // rsi
  ULONG v5; // ebp
  char v7; // r12
  ULONG v9; // r15d
  BOOLEAN v10; // al
  _QWORD *v11; // rbx
  struct _NET_BUFFER_LIST *v12; // rdx
  _QWORD *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int16 v17; // r8
  __int16 v18; // ax
  __int64 v19; // rdx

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
    v13 = (_QWORD *)*a3;
    v14 = 2LL * (*(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1);
    do
    {
      v15 = a3[1];
      v16 = v13[14];
      v17 = *((_WORD *)&AddressFamilyInformation + 4 * v14);
      *(_DWORD *)v16 = *(_DWORD *)v15;
      *(_WORD *)(v16 + 4) = *(_WORD *)(v15 + 4);
      *(_DWORD *)(v16 + 6) = *(_DWORD *)(v4 + 1300);
      v18 = *(_WORD *)(v4 + 1304);
      *(_WORD *)(v16 + 12) = v17;
      *(_WORD *)(v16 + 10) = v18;
      FlppSetFlCharacteristics(v13, *(unsigned int *)(a1 + 68), v4 + 976);
      v13[14] = 0LL;
      ++v5;
      v13 = (_QWORD *)*v13;
    }
    while ( v13 );
    v7 = a2;
  }
  v10 = ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v5);
  v11 = (_QWORD *)*a3;
  v12 = (struct _NET_BUFFER_LIST *)*a3;
  if ( v10 )
  {
    if ( byte_1C020ACB8 < 0 && v11 )
    {
      do
      {
        NetioEtwTraceNblOobInfo(v11, 0LL);
        v11 = (_QWORD *)*v11;
      }
      while ( v11 );
      v12 = (struct _NET_BUFFER_LIST *)*a3;
    }
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), v12, 0, v9);
  }
  else
  {
    FlpLogPacketDiscard(v4, (_DWORD)v12, 0, v5, 9, 0, -536854525);
    IppInspectSendNetBufferListChainComplete(*a3);
    LOBYTE(v19) = v7;
    NetioDereferenceNetBufferListChain(*a3, v19);
  }
}
