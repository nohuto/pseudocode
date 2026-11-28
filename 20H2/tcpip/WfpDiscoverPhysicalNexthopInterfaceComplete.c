/*
 * XREFs of WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C0126AA4
 * Callers:
 *     IppInspectNeighborDiscoveryComplete @ 0x1C012C548 (IppInspectNeighborDiscoveryComplete.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003060 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003A60 (WfpReleaseFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C009E4A0 (WfpUpdateHash.c)
 *     WfpDestroyNextHopCtxt @ 0x1C0126A18 (WfpDestroyNextHopCtxt.c)
 *     WfpReinjectTunnelPacketFL @ 0x1C0126C48 (WfpReinjectTunnelPacketFL.c)
 *     WfpReinjectTunnelPacketTL @ 0x1C0126DB8 (WfpReinjectTunnelPacketTL.c)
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
  struct _LOCK_STATE_EX v19; // [rsp+90h] [rbp+40h] BYREF
  unsigned int **v20; // [rsp+98h] [rbp+48h] BYREF

  v18 = a2;
  v20 = 0LL;
  *(_WORD *)&v19.OldIrql = 0;
  v19.Flags = 0;
  v16 = &v15;
  v15 = (__int64 *)&v15;
  memset(&Context, 0, sizeof(Context));
  WfpUpdateHash((unsigned __int8 *)&v18, 8u, &v20);
  v4 = ((_QWORD)v20 << gAleNumHashEntryBits) | 5LL;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v19);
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
LABEL_18:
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
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v19);
  while ( 1 )
  {
    result = v15;
    if ( v15 == (__int64 *)&v15 )
      return result;
    v11 = (__int64 *)*v15;
    v12 = 0;
    if ( (__int64 **)v15[1] != &v15 || (__int64 *)v11[1] != v15 )
      goto LABEL_18;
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
}
