/*
 * XREFs of FlDisconnectOffload @ 0x1C018CE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDisconnectOffload(
        __int64 a1,
        struct _NDIS_OFFLOAD_HANDLE *a2,
        struct _NET_BUFFER_LIST *a3,
        ULONG a4)
{
  __int64 v4; // rcx
  ULONG v6; // edx
  unsigned int v9; // edi
  SLIST_HEADER *Alignment; // rax
  __int64 v11; // r8
  __int64 v12; // r9

  v4 = *(_QWORD *)(a1 + 40);
  v6 = 0;
  v9 = -1073741738;
  Alignment = (SLIST_HEADER *)a3;
  if ( a3 )
  {
    do
    {
      Alignment = (SLIST_HEADER *)Alignment->Alignment;
      ++v6;
    }
    while ( Alignment );
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v6) )
    return (unsigned int)NdisOffloadTcpDisconnect(a2, a3, a4);
  else
    NetioDereferenceNetBufferListChain(a3, 0LL, v11, v12);
  return v9;
}
