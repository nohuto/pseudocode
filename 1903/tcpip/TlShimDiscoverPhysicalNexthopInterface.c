/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BC254
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001E010 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A59E8 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C00375A0 (IpNlpReferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C003FE94 (WfpAleIncrementWaitRefEx.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00A50D8 (WfpUpdateHash.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00D2454 (IN6_IS_ADDR_ISATAP.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0179434 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C4A14 (WfpQueryRealNextHopInterface.c)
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
  __int64 v16; // rcx
  __int64 v17; // rax
  _DWORD *v18; // rbx
  unsigned int *v19; // rcx
  char *v20; // r14
  size_t v21; // r8
  int v22; // eax
  char *v23; // rbx
  unsigned int v24; // eax
  unsigned int v25; // eax
  PVOID Context; // [rsp+30h] [rbp-28h] BYREF
  void *v27; // [rsp+38h] [rbp-20h] BYREF
  __int64 v28; // [rsp+40h] [rbp-18h] BYREF
  __int64 v29; // [rsp+48h] [rbp-10h] BYREF
  char v31; // [rsp+A8h] [rbp+50h] BYREF
  int v32; // [rsp+B0h] [rbp+58h]
  struct _LOCK_STATE_EX v33; // [rsp+B8h] [rbp+60h] BYREF

  v32 = a3;
  v4 = *a4;
  v5 = (unsigned __int8 *)(a4 + 3);
  v6 = a4[3];
  Context = 0LL;
  v8 = a4[4];
  v27 = 0LL;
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
  RealNextHopInterface = WfpQueryRealNextHopInterface(v11, (_DWORD)v12, v10, (unsigned int)&Context, (__int64)&v31);
  if ( RealNextHopInterface == -1073741275 )
  {
    RealNextHopInterfaceInternal = -1073741790;
    goto LABEL_19;
  }
  if ( RealNextHopInterface )
    goto LABEL_18;
  if ( v31 )
  {
    IppDereferenceInterface(Context);
LABEL_18:
    v29 = 0LL;
    RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                     v6,
                                     0,
                                     (unsigned int)&Context,
                                     (unsigned int)&v29,
                                     KeGetCurrentIrql() < 2u);
    goto LABEL_19;
  }
  RealNextHopInterfaceInternal = 0;
LABEL_19:
  if ( Context )
    IppDereferenceInterface(Context);
  if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
  {
    v16 = *((unsigned int *)a4 + 24);
    *(_WORD *)&v33.OldIrql = 0;
    v33.Flags = 0;
    v17 = WfpPoolAllocNonPaged(*((unsigned int *)a4 + 20) + 192LL + v16, 0x636E7454u, &v27);
    if ( !v17 )
    {
      v18 = v27;
      memset(v27, 0, *((unsigned int *)a4 + 24) + 192LL + *((unsigned int *)a4 + 20));
      v19 = *(unsigned int **)v5;
      v20 = (char *)(v18 + 48);
      *(_QWORD *)v18 = *(_QWORD *)v5;
      IpNlpReferenceNextHop(v19);
      v18[12] = a2 != 2 ? 0x29 : 0;
      v21 = 4LL;
      if ( a2 != 2 )
        v21 = 16LL;
      memmove(v18 + 13, (const void *)a4[1], v21);
      *((_QWORD *)v18 + 9) = a4[6];
      NetioReferenceNetBufferList(a4[6]);
      v18[20] = **(_DWORD **)a4[4];
      v22 = v32;
      v18[21] = 1;
      v18[24] = v22;
      *((_QWORD *)v18 + 11) = a1;
      v28 = a1 + 104;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v23 = (char *)v27;
      *((_DWORD *)v27 + 25) = *((_DWORD *)a4 + 16);
      v24 = *((_DWORD *)a4 + 20);
      if ( v24 )
      {
        memmove(v20, (const void *)a4[9], v24);
        *((_QWORD *)v23 + 13) = v20;
        *((_DWORD *)v23 + 28) = *((_DWORD *)a4 + 20);
        v20 += *((unsigned int *)a4 + 20);
      }
      v25 = *((_DWORD *)a4 + 24);
      if ( v25 )
      {
        memmove(v20, (const void *)a4[11], v25);
        *((_QWORD *)v23 + 15) = v20;
        *((_DWORD *)v23 + 32) = *((_DWORD *)a4 + 24);
      }
      if ( RealNextHopInterfaceInternal == -1073741802 )
      {
        v28 = 0LL;
        WfpUpdateHash(v5, 8u, &v28);
        *((_QWORD *)v23 + 3) = (v28 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v33);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v23 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v33);
        IppResolveNeighbor(*(_QWORD *)v5, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v17) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       a4[4],
                       *a4,
                       0,
                       *(_QWORD *)v5,
                       (__int64)&Context,
                       (__int64)v23);
    }
    return (unsigned int)v17;
  }
  return RealNextHopInterfaceInternal;
}
