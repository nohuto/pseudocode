/*
 * XREFs of FlForwardOffload @ 0x1C018CEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlForwardOffload(__int64 a1, struct _NDIS_OFFLOAD_HANDLE *a2, struct _NET_BUFFER_LIST *a3)
{
  __int64 v3; // rcx
  ULONG v5; // edx
  unsigned int v7; // edi
  SLIST_HEADER *Alignment; // rax
  __int64 v9; // r8
  __int64 v10; // r9

  v3 = *(_QWORD *)(a1 + 40);
  v5 = 0;
  v7 = -1073741738;
  Alignment = (SLIST_HEADER *)a3;
  if ( a3 )
  {
    do
    {
      Alignment = (SLIST_HEADER *)Alignment->Alignment;
      ++v5;
    }
    while ( Alignment );
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 80), v5) )
  {
    return (unsigned int)NdisOffloadTcpForward(a2, a3);
  }
  else
  {
    a3->Status = -1071443967;
    NetioDereferenceNetBufferListChain(a3, 0LL, v9, v10);
  }
  return v7;
}
