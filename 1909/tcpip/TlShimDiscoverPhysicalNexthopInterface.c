/*
 * XREFs of TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C002DFE0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00A70B8 (WfpTlShimInspectSendTcpDatagram.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C005C2A0 (IpNlpReferenceNextHop.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006CB80 (IppResolveNeighbor.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00A67A8 (WfpUpdateHash.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C92AC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00D4DA4 (IN6_IS_ADDR_ISATAP.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0178E24 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01C44D4 (WfpQueryRealNextHopInterface.c)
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
  __int64 v22; // rdx
  int v23; // eax
  char *v24; // rbx
  unsigned int v25; // eax
  unsigned int v26; // eax
  PVOID Context; // [rsp+30h] [rbp-28h] BYREF
  void *v28; // [rsp+38h] [rbp-20h] BYREF
  __int64 v29; // [rsp+40h] [rbp-18h] BYREF
  __int64 v30; // [rsp+48h] [rbp-10h] BYREF
  char v32; // [rsp+A8h] [rbp+50h] BYREF
  int v33; // [rsp+B0h] [rbp+58h]
  struct _LOCK_STATE_EX v34; // [rsp+B8h] [rbp+60h] BYREF

  v33 = a3;
  v4 = *a4;
  v5 = (unsigned __int8 *)(a4 + 3);
  v6 = a4[3];
  Context = 0LL;
  v8 = a4[4];
  v28 = 0LL;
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
  RealNextHopInterface = WfpQueryRealNextHopInterface(v11, (_DWORD)v12, v10, (unsigned int)&Context, (__int64)&v32);
  if ( RealNextHopInterface == -1073741275 )
  {
    RealNextHopInterfaceInternal = -1073741790;
    goto LABEL_19;
  }
  if ( RealNextHopInterface )
    goto LABEL_18;
  if ( v32 )
  {
    IppDereferenceInterface(Context);
LABEL_18:
    v30 = 0LL;
    RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                     v6,
                                     0,
                                     (unsigned int)&Context,
                                     (unsigned int)&v30,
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
    *(_WORD *)&v34.OldIrql = 0;
    v34.Flags = 0;
    v17 = WfpPoolAllocNonPaged(*((unsigned int *)a4 + 20) + 192LL + v16, 0x636E7454u, &v28);
    if ( !v17 )
    {
      v18 = v28;
      memset(v28, 0, *((unsigned int *)a4 + 24) + 192LL + *((unsigned int *)a4 + 20));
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
      NetioReferenceNetBufferList(a4[6], v22);
      v18[20] = **(_DWORD **)a4[4];
      v23 = v33;
      v18[21] = 1;
      v18[24] = v23;
      *((_QWORD *)v18 + 11) = a1;
      v29 = a1 + 104;
      WfpAleIncrementWaitRefEx(a1 + 104, 1);
      v24 = (char *)v28;
      *((_DWORD *)v28 + 25) = *((_DWORD *)a4 + 16);
      v25 = *((_DWORD *)a4 + 20);
      if ( v25 )
      {
        memmove(v20, (const void *)a4[9], v25);
        *((_QWORD *)v24 + 13) = v20;
        *((_DWORD *)v24 + 28) = *((_DWORD *)a4 + 20);
        v20 += *((unsigned int *)a4 + 20);
      }
      v26 = *((_DWORD *)a4 + 24);
      if ( v26 )
      {
        memmove(v20, (const void *)a4[11], v26);
        *((_QWORD *)v24 + 15) = v20;
        *((_DWORD *)v24 + 32) = *((_DWORD *)a4 + 24);
      }
      if ( RealNextHopInterfaceInternal == -1073741802 )
      {
        v29 = 0LL;
        WfpUpdateHash(v5, 8u, &v29);
        *((_QWORD *)v24 + 3) = (v29 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v34);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v24 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v34);
        IppResolveNeighbor(*(_QWORD *)v5, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v17) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                       a4[4],
                       *a4,
                       0,
                       *(_QWORD *)v5,
                       (__int64)&Context,
                       (__int64)v24);
    }
    return (unsigned int)v17;
  }
  return RealNextHopInterfaceInternal;
}
