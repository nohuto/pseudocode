/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C35BC
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00BF3D0 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0046B08 (WfpPoolAllocNonPaged.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C0070F40 (IppResolveNeighbor.c)
 *     IpNlpReferenceNextHop @ 0x1C008D150 (IpNlpReferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0094398 (WfpAleIncrementWaitRefEx.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00B9D68 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D0904 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00E0FC4 (IN6_IS_ADDR_ISATAP.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C0C88 (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall TlShimDiscoverPhysicalNexthopInterface(__int64 a1, __int16 a2, int a3, __int64 *a4)
{
  __int64 v4; // rcx
  unsigned __int8 *v5; // r15
  __int64 v6; // rbx
  __int64 v8; // rdx
  __int64 v10; // r8
  int v11; // r10d
  _WORD *v12; // rcx
  unsigned int RealNextHopInterfaceInternal; // esi
  int RealNextHopInterface; // eax
  __int64 v16; // rax
  _DWORD *v17; // rbx
  unsigned int *v18; // rcx
  char *v19; // r14
  size_t v20; // r8
  int v21; // eax
  char *v22; // rbx
  unsigned int v23; // eax
  unsigned int v24; // eax
  PVOID Context; // [rsp+30h] [rbp-28h] BYREF
  void *v26; // [rsp+38h] [rbp-20h] BYREF
  __int64 v27; // [rsp+40h] [rbp-18h] BYREF
  __int64 v28; // [rsp+48h] [rbp-10h] BYREF
  char v30; // [rsp+A8h] [rbp+50h] BYREF
  int v31; // [rsp+B0h] [rbp+58h]
  struct _LOCK_STATE_EX v32; // [rsp+B8h] [rbp+60h] BYREF

  v31 = a3;
  v4 = *a4;
  v5 = (unsigned __int8 *)(a4 + 3);
  v6 = a4[3];
  Context = 0LL;
  v8 = a4[4];
  v26 = 0LL;
  if ( v4 )
    v10 = *(unsigned int *)(*(_QWORD *)(v4 + 8) + 8LL);
  else
    v10 = 0LL;
  v11 = *(_DWORD *)(*(_QWORD *)(v8 + 40) + 24LL);
  v12 = **(_WORD ***)(v4 + 16);
  if ( (unsigned int)(v11 - 13) > 1 )
  {
    if ( v11 != 11 )
      return (unsigned int)-1073741822;
LABEL_10:
    if ( *v12 == in6addr_6to4prefix.u.Word[0] )
      goto LABEL_13;
    goto LABEL_11;
  }
  if ( v11 == 11 )
    goto LABEL_10;
LABEL_11:
  if ( v11 != 13 || !(unsigned __int8)IN6_IS_ADDR_ISATAP(v12, v8, v10) )
    goto LABEL_18;
LABEL_13:
  RealNextHopInterface = WfpQueryRealNextHopInterface(v11, (_DWORD)v12, v10, (unsigned int)&Context, (__int64)&v30);
  if ( RealNextHopInterface == -1073741275 )
  {
    RealNextHopInterfaceInternal = -1073741790;
    goto LABEL_19;
  }
  if ( RealNextHopInterface )
    goto LABEL_18;
  if ( v30 )
  {
    IppDereferenceInterface(Context);
LABEL_18:
    v28 = 0LL;
    RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                     v6,
                                     0,
                                     (unsigned int)&Context,
                                     (unsigned int)&v28,
                                     KeGetCurrentIrql() < 2u);
    goto LABEL_19;
  }
  RealNextHopInterfaceInternal = 0;
LABEL_19:
  if ( Context )
    IppDereferenceInterface(Context);
  if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
  {
    v16 = WfpPoolAllocNonPaged(*((unsigned int *)a4 + 20) + 192LL + *((unsigned int *)a4 + 24), 0x636E7454u, &v26);
    if ( !v16 )
    {
      v17 = v26;
      memset(v26, 0, *((unsigned int *)a4 + 24) + 192LL + *((unsigned int *)a4 + 20));
      v18 = *(unsigned int **)v5;
      v19 = (char *)(v17 + 48);
      *(_QWORD *)v17 = *(_QWORD *)v5;
      IpNlpReferenceNextHop(v18);
      v17[12] = a2 != 2 ? 0x29 : 0;
      v20 = 4LL;
      if ( a2 != 2 )
        v20 = 16LL;
      memmove(v17 + 13, (const void *)a4[1], v20);
      *((_QWORD *)v17 + 9) = a4[6];
      NetioReferenceNetBufferList(a4[6]);
      v17[20] = **(_DWORD **)a4[4];
      v21 = v31;
      v17[21] = 1;
      v17[24] = v21;
      *((_QWORD *)v17 + 11) = a1;
      v27 = a1 + 104;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v22 = (char *)v26;
      *((_DWORD *)v26 + 25) = *((_DWORD *)a4 + 16);
      v23 = *((_DWORD *)a4 + 20);
      if ( v23 )
      {
        memmove(v19, (const void *)a4[9], v23);
        *((_QWORD *)v22 + 13) = v19;
        *((_DWORD *)v22 + 28) = *((_DWORD *)a4 + 20);
        v19 += *((unsigned int *)a4 + 20);
      }
      v24 = *((_DWORD *)a4 + 24);
      if ( v24 )
      {
        memmove(v19, (const void *)a4[11], v24);
        *((_QWORD *)v22 + 15) = v19;
        *((_DWORD *)v22 + 32) = *((_DWORD *)a4 + 24);
      }
      if ( RealNextHopInterfaceInternal == -1073741802 )
      {
        v27 = 0LL;
        WfpUpdateHash(v5, 8u, &v27);
        *((_QWORD *)v22 + 3) = (v27 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v32);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v22 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v32);
        IppResolveNeighbor(*(_QWORD *)v5, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v16) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       a4[4],
                       *a4,
                       0,
                       *(_QWORD *)v5,
                       (__int64)&Context,
                       (__int64)v22);
    }
    return (unsigned int)v16;
  }
  return RealNextHopInterfaceInternal;
}
