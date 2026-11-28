/*
 * XREFs of WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C015AFAC
 * Callers:
 *     IppInspectForwardedPacket @ 0x1C0159888 (IppInspectForwardedPacket.c)
 * Callees:
 *     IpNlpReferenceNextHop @ 0x1C00375A0 (IpNlpReferenceNextHop.c)
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppResolveNeighbor @ 0x1C006BCF0 (IppResolveNeighbor.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00A50D8 (WfpUpdateHash.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00C6BFC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall WfpNlShimDiscoverPhysicalNexthopInterface(int a1, __int64 *a2)
{
  _WORD *v2; // r8
  unsigned __int8 *v3; // r14
  __int64 v4; // r9
  unsigned int v7; // edi
  __int64 v8; // rax
  _DWORD *v9; // rbx
  unsigned int *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  char *v15; // rbx
  __int64 v17; // [rsp+30h] [rbp-10h] BYREF
  struct _LOCK_STATE_EX v18; // [rsp+78h] [rbp+38h] BYREF
  void *v19; // [rsp+80h] [rbp+40h] BYREF
  PVOID Context; // [rsp+88h] [rbp+48h] BYREF

  v2 = (_WORD *)a2[4];
  v3 = (unsigned __int8 *)(a2 + 7);
  v4 = a2[7];
  Context = 0LL;
  v7 = WfpQueryOutgoingPhysicalInterfaceForTunnel(a2[2], 0LL, v2, v4, &Context, 0LL);
  if ( Context )
    IppDereferenceInterface(Context);
  if ( v7 == -1073741802 || v7 == -1073741267 )
  {
    *(_WORD *)&v18.OldIrql = 0;
    v18.Flags = 0;
    v8 = WfpPoolAllocNonPaged(0xC0uLL, 0x636E7454u, &v19);
    if ( !v8 )
    {
      v9 = v19;
      memset(v19, 0, 0xC0uLL);
      v10 = *(unsigned int **)v3;
      *(_QWORD *)v9 = *(_QWORD *)v3;
      IpNlpReferenceNextHop(v10);
      v9[12] = a1;
      memmove(v9 + 13, (const void *)a2[5], a1 != 0 ? 16LL : 4LL);
      v11 = a2[8];
      *((_QWORD *)v9 + 9) = v11;
      NetioReferenceNetBufferList(v11);
      *((_QWORD *)v9 + 10) = **(unsigned int **)a2[2];
      memmove((char *)v9 + 166, (const void *)a2[4], a1 != 0 ? 16LL : 4LL);
      v9[46] = *((_DWORD *)a2 + 12);
      v12 = *a2;
      *((_QWORD *)v9 + 17) = *a2;
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
      v13 = v19;
      *((_DWORD *)v19 + 36) = *((_DWORD *)a2 + 2);
      v14 = a2[2];
      v13[19] = v14;
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 144));
      v15 = (char *)v19;
      *((_DWORD *)v19 + 40) = *((_DWORD *)a2 + 6);
      v15[164] = *((_BYTE *)a2 + 12);
      v15[165] = *((_BYTE *)a2 + 28);
      if ( v7 == -1073741802 )
      {
        v17 = 0LL;
        WfpUpdateHash(v3, 8u, &v17);
        *((_QWORD *)v15 + 3) = (v17 << gAleNumHashEntryBits) | 5;
        WfpAcquireFastWriteLock(&gAleHashtableLock, &v18);
        WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v15 + 8));
        WfpReleaseFastWriteLock(&gAleHashtableLock, &v18);
        IppResolveNeighbor(*(_QWORD *)v3, 0LL, 1, 0);
        return 259;
      }
      LODWORD(v8) = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                      a2[2],
                      0LL,
                      (_WORD *)a2[4],
                      *(_QWORD *)v3,
                      &Context,
                      (__int64)v15);
    }
    return (unsigned int)v8;
  }
  return v7;
}
