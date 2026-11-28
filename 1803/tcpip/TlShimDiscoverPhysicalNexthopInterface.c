/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C011FD7C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00133B0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01210B4 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003AA8 (WfpPoolAllocNonPaged.c)
 *     IppResolveNeighbor @ 0x1C000CC20 (IppResolveNeighbor.c)
 *     IpNlpReferenceNextHop @ 0x1C0027890 (IpNlpReferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007960C (WfpAleIncrementWaitRefEx.c)
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A8B88 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  unsigned __int8 *v4; // r15
  __int64 v6; // r9
  int v8; // r13d
  unsigned int OutgoingPhysicalInterfaceForTunnel; // esi
  __int64 v10; // rax
  _DWORD *v11; // rbx
  unsigned int *v12; // rcx
  char *v13; // r14
  size_t v14; // r8
  __int64 v15; // rdx
  int v16; // eax
  char *v17; // rbx
  unsigned int v18; // eax
  unsigned int v19; // eax
  PVOID Context; // [rsp+30h] [rbp-18h] BYREF
  __int64 v22; // [rsp+38h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v24; // [rsp+98h] [rbp+50h] BYREF
  int v25; // [rsp+A0h] [rbp+58h]
  void *v26; // [rsp+A8h] [rbp+60h] BYREF

  v25 = a3;
  v4 = (unsigned __int8 *)(a4 + 24);
  v6 = *(_QWORD *)(a4 + 24);
  Context = 0LL;
  v26 = 0LL;
  v8 = a2 != 2 ? 0x29 : 0;
  OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                         *(_QWORD *)(a4 + 32),
                                         *(_QWORD *)a4,
                                         0,
                                         v6,
                                         (__int64)&Context,
                                         0LL);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
  {
    v10 = WfpPoolAllocNonPaged(*(unsigned int *)(a4 + 80) + 192LL + *(unsigned int *)(a4 + 96), 0x636E7454u, &v26);
    if ( !v10 )
    {
      v11 = v26;
      memset(v26, 0, *(unsigned int *)(a4 + 96) + 192LL + *(unsigned int *)(a4 + 80));
      v12 = *(unsigned int **)v4;
      v13 = (char *)(v11 + 48);
      *(_QWORD *)v11 = *(_QWORD *)v4;
      IpNlpReferenceNextHop(v12);
      v11[12] = v8;
      v14 = 4LL;
      if ( a2 != 2 )
        v14 = 16LL;
      memmove(v11 + 13, *(const void **)(a4 + 8), v14);
      *((_QWORD *)v11 + 9) = *(_QWORD *)(a4 + 48);
      NetioReferenceNetBufferList(*(_QWORD *)(a4 + 48), v15);
      v11[20] = ***(_DWORD ***)(a4 + 32);
      v16 = v25;
      v11[21] = 1;
      v11[24] = v16;
      *((_QWORD *)v11 + 11) = a1;
      v22 = a1 + 104;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v17 = (char *)v26;
      *((_DWORD *)v26 + 25) = *(_DWORD *)(a4 + 64);
      v18 = *(_DWORD *)(a4 + 80);
      if ( v18 )
      {
        memmove(v13, *(const void **)(a4 + 72), v18);
        *((_QWORD *)v17 + 13) = v13;
        *((_DWORD *)v17 + 28) = *(_DWORD *)(a4 + 80);
        v13 += *(unsigned int *)(a4 + 80);
      }
      v19 = *(_DWORD *)(a4 + 96);
      if ( v19 )
      {
        memmove(v13, *(const void **)(a4 + 88), v19);
        *((_QWORD *)v17 + 15) = v13;
        *((_DWORD *)v17 + 32) = *(_DWORD *)(a4 + 96);
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 )
      {
        v22 = 0LL;
        WfpUpdateHash(v4, 8u, &v22);
        *((_QWORD *)v17 + 3) = (v22 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v24);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v17 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v24);
        IppResolveNeighbor(*(_QWORD *)v4, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v10) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       *(_QWORD *)(a4 + 32),
                       *(_QWORD *)a4,
                       0,
                       *(_QWORD *)v4,
                       (__int64)&Context,
                       (__int64)v17);
    }
    return (unsigned int)v10;
  }
  return OutgoingPhysicalInterfaceForTunnel;
}
