/*
 * XREFs of AleEdgeIFsCleanup @ 0x1C008B618
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C004DEB0 (TlShimOptionalReauthorizeConnection.c)
 *     AleEdgeIFsFlushCache @ 0x1C008B598 (AleEdgeIFsFlushCache.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AleEdgeIFsCleanup(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _SLIST_ENTRY *v2; // rsi
  unsigned int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rbx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = (_SLIST_ENTRY *)(v1 - 1);
      v1 = (_QWORD *)*v1;
      v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v4 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
      v5 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
      if ( v3 < *(_DWORD *)gEdgeIFPPLookasideList )
        v5 = v3;
      v6 = *(_QWORD *)(v4 + 8 * v5);
      if ( !*(_BYTE *)(v6 + 112) )
        PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v4 + 8 * v5));
      ++*(_DWORD *)(v6 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v6) < *(_WORD *)(v6 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v6, v2);
      }
      else
      {
        ++*(_DWORD *)(v6 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v6 + 56))(v2, v6);
      }
    }
    while ( v1 );
  }
}
