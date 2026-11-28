/*
 * XREFs of IPSecDestroySa @ 0x1C023FD14
 * Callers:
 *     IPSecDeRefSa @ 0x1C023F940 (IPSecDeRefSa.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpNamedPoolFree @ 0x1C00A735C (WfpNamedPoolFree.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     WfpDestroyFastRWLock @ 0x1C0177034 (WfpDestroyFastRWLock.c)
 *     IPSecUninitializePacketBatchQueue @ 0x1C019C780 (IPSecUninitializePacketBatchQueue.c)
 *     IPSecUninitializePacketQueue @ 0x1C019C7BC (IPSecUninitializePacketQueue.c)
 *     WfpTraceActivityIdStop @ 0x1C01C4C24 (WfpTraceActivityIdStop.c)
 *     IPsecDrainPendedPktQueue @ 0x1C023D6CC (IPsecDrainPendedPktQueue.c)
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x1C023F490 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 *     IPSecDestroyFlowHandleList @ 0x1C023FC84 (IPSecDestroyFlowHandleList.c)
 *     IPsecDeleteSeqRange @ 0x1C0241E80 (IPsecDeleteSeqRange.c)
 *     IPsecFreeIPsecId @ 0x1C0241EBC (IPsecFreeIPsecId.c)
 *     IPSecDeleteSaOffload @ 0x1C024F9DC (IPSecDeleteSaOffload.c)
 */

__int64 __fastcall IPSecDestroySa(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  bool v6; // zf
  ULONG v7; // ecx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_28f4ea6107ab301c93ec17dd7b39b51b_Traceguids,
      *(_DWORD *)(a1 + 216));
  }
  IPSecDeleteSaOffload(a1, 4LL);
  IPSecDestroyFlowHandleList(a1);
  if ( *(_QWORD *)(a1 + 192) )
  {
    IPSecCleanupSaSecurityOperationCryptoInfo(a1);
    if ( *(_QWORD *)(a1 + 192) )
    {
      v9 = *(_QWORD *)(a1 + 192);
      WfpPoolFree((void **)&v9);
    }
  }
  IPsecFreeIPsecId((void *)(a1 + 224));
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 512);
    if ( v2 )
    {
      while ( *(_DWORD *)(v2 + 8) )
        IPsecDeleteSeqRange(v2, v2);
      WfpNamedPoolFree(0x73697049u, (PVOID *)(a1 + 512));
    }
  }
  IPsecDrainPendedPktQueue(0xC00000E5, a1);
  if ( *(_DWORD *)(a1 + 952) )
    IPSecUninitializePacketQueue(a1 + 952);
  if ( *(_QWORD *)(a1 + 976) )
    IPSecUninitializePacketBatchQueue(a1);
  WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)(a1 + 984));
  WfpTraceActivityIdStop(a1, v3, v4, v5);
  if ( *(_QWORD *)(a1 + 360) )
    WfpNamedPoolFree(0x52537049u, (PVOID *)(a1 + 360));
  v6 = *(_DWORD *)(a1 + 120) == 4;
  v9 = a1;
  v7 = 1634939977;
  if ( !v6 )
    v7 = 1634940489;
  return WfpNamedPoolFree(v7, (PVOID *)&v9);
}
