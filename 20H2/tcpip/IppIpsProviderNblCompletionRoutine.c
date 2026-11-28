/*
 * XREFs of IppIpsProviderNblCompletionRoutine @ 0x1C0172D60
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C0095ED0 (NetioRestoreNetBufferList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppIpsProviderNblCompletionRoutine(PNET_BUFFER_LIST CloneNetBufferList, __int64 Count, char a3)
{
  void (__fastcall *v3)(PNET_BUFFER_LIST, _QWORD, __int64); // rbp
  PEX_RUNDOWN_REF_CACHE_AWARE *v4; // rsi
  ULONG v6; // r14d
  PNET_BUFFER_LIST v7; // rbx
  PNET_BUFFER_LIST Alignment; // rdi
  __int64 v9; // r8
  struct _NET_BUFFER_LIST *v10; // rdi
  PNET_BUFFER FirstNetBuffer; // rcx

  v3 = (void (__fastcall *)(PNET_BUFFER_LIST, _QWORD, __int64))CloneNetBufferList->ProtocolReserved[3];
  v4 = 0LL;
  v6 = Count;
  v7 = CloneNetBufferList;
  if ( v3 )
  {
    Alignment = CloneNetBufferList;
    do
    {
      NetioRestoreNetBufferList((__int64)Alignment, Count);
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
    }
    while ( Alignment );
    LOBYTE(v9) = a3;
    v3(v7, v6, v9);
  }
  do
  {
    v10 = (struct _NET_BUFFER_LIST *)v7->Link.Alignment;
    FirstNetBuffer = v7->FirstNetBuffer;
    if ( !v4 )
      v4 = (PEX_RUNDOWN_REF_CACHE_AWARE *)FirstNetBuffer->ProtocolReserved[2];
    if ( (HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 0x100) != 0 )
      NetioFreeMdl(FirstNetBuffer->MdlChain, Count);
    NdisFreeCloneNetBufferList(v7, 2u);
    v7 = v10;
  }
  while ( v10 );
  ExReleaseRundownProtectionCacheAwareEx(v4[9], v6);
}
