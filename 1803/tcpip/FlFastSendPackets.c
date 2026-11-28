/*
 * XREFs of FlFastSendPackets @ 0x1C00288B0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     IppInspectSendNetBufferListChainComplete @ 0x1C0124AF4 (IppInspectSendNetBufferListChainComplete.c)
 *     FlppProcessFastSendPacket @ 0x1C0152664 (FlppProcessFastSendPacket.c)
 *     FlpTraceNblChainOobInfo @ 0x1C01A9514 (FlpTraceNblChainOobInfo.c)
 */

void __fastcall FlFastSendPackets(__int64 a1, unsigned __int8 a2, PNET_BUFFER_LIST *a3, char a4)
{
  __int64 v4; // rbx
  ULONG v6; // esi
  unsigned __int8 v7; // r15
  _BOOL8 v9; // rbp
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // r12
  unsigned __int16 *v13; // r15
  __int64 v14; // r8
  __int64 v15; // r9

  v4 = *(_QWORD *)(a1 + 40);
  v6 = 0;
  v7 = a2;
  v9 = a2 != 0;
  if ( a4 )
  {
    v6 = *((_DWORD *)a3 + 2);
  }
  else
  {
    v12 = *a3;
    v13 = (unsigned __int16 *)((char *)&AddressFamilyInformation + 16 * (*(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1));
    do
    {
      FlppProcessFastSendPacket((_DWORD)v12, v12[14], *v13, (unsigned int)a3[1], *(_DWORD *)(a1 + 68), v4 + 976);
      v12[14] = 0LL;
      ++v6;
      v12 = (_QWORD *)*v12;
    }
    while ( v12 );
    v7 = a2;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v6) )
  {
    if ( (dword_1C01E9F18 & 0x100) != 0 )
      FlpTraceNblChainOobInfo(*a3, 0LL, v10, v11);
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1024), *a3, 0, v9);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        19LL,
        &WPP_e1e69b300ed33a6e05e1816c3861c14e_Traceguids,
        *(unsigned int *)(v4 + 936));
    }
    IppInspectSendNetBufferListChainComplete(*a3);
    NetioDereferenceNetBufferListChain(*a3, v7, v14, v15);
  }
}
