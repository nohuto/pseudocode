/*
 * XREFs of WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C011EFB0
 * Callers:
 *     IppInspectNeighborDiscoveryComplete @ 0x1C0124AC4 (IppInspectNeighborDiscoveryComplete.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpDestroyNextHopCtxt @ 0x1C011EF28 (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C011F5A8 (WfpReinjectTunnelPacketFL.c)
 *     WfpReinjectTunnelPacketTL @ 0x1C011F708 (WfpReinjectTunnelPacketTL.c)
 */

__int64 *__fastcall WfpDiscoverPhysicalNexthopInterfaceComplete(char a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdi
  char v6; // si
  ULONG_PTR *p_Signature; // rbx
  _QWORD *v8; // rcx
  __int64 ***v9; // rax
  __int64 *result; // rax
  __int64 *v11; // rcx
  unsigned int v12; // r8d
  __int64 *v13; // rcx
  unsigned int v14; // eax
  __int64 *v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 **v16; // [rsp+28h] [rbp-28h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF
  __int64 v19; // [rsp+90h] [rbp+40h] BYREF
  unsigned int **v20; // [rsp+98h] [rbp+48h] BYREF

  v18 = a2;
  v19 = 0LL;
  v16 = &v15;
  v15 = (__int64 *)&v15;
  WfpUpdateHash((unsigned __int8 *)&v18, 8u, &v19);
  v4 = (v19 << gAleNumHashEntryBits) | 5;
  WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v19);
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v4, &Context);
  while ( NextEntryHashTable )
  {
    v6 = 0;
    p_Signature = &NextEntryHashTable[-1].Signature;
    if ( NextEntryHashTable[-1].Signature == a2 )
    {
      v8 = v16;
      v9 = (__int64 ***)(p_Signature + 4);
      if ( *v16 != (__int64 *)&v15 )
        __fastfail(3u);
      p_Signature[5] = (ULONG_PTR)v16;
      *v9 = &v15;
      v6 = 1;
      *v8 = v9;
      v16 = (__int64 **)(p_Signature + 4);
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
    if ( v6 )
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(p_Signature + 1), 0LL);
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&v19);
  while ( 1 )
  {
    result = v15;
    if ( v15 == (__int64 *)&v15 )
      break;
    v11 = (__int64 *)*v15;
    v12 = 0;
    if ( (__int64 **)v15[1] != &v15 || (__int64 *)v11[1] != v15 )
      __fastfail(3u);
    v15 = (__int64 *)*v15;
    v11[1] = (__int64)&v15;
    v13 = result - 4;
    v20 = (unsigned int **)(result - 4);
    if ( a1 )
    {
      if ( *((_DWORD *)v13 + 21) )
        v14 = WfpReinjectTunnelPacketTL(v13);
      else
        v14 = WfpReinjectTunnelPacketFL(v13);
      v12 = v14;
    }
    WfpDestroyNextHopCtxt(v12, &v20);
  }
  return result;
}
