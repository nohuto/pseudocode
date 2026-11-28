/*
 * XREFs of WfpAleDuplicateAleIpsecContext @ 0x1C015BE84
 * Callers:
 *     WfpAleCompleteOperation @ 0x1C0163D50 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C01643C0 (WfpAlePendOperation.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAlepFreePeerInformation @ 0x1C0083DF0 (WfpAlepFreePeerInformation.c)
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 *     WfpAlepCopyPeerTokenInformation @ 0x1C0169E08 (WfpAlepCopyPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0169F40 (WfpAlepFreePeerTokenInformation.c)
 *     WfpBufferCopy @ 0x1C017652C (WfpBufferCopy.c)
 *     IPSecRefNsConnEntryAleOwnership @ 0x1C024747C (IPSecRefNsConnEntryAleOwnership.c)
 */

__int64 __fastcall WfpAleDuplicateAleIpsecContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  void *v4; // rcx
  __int64 v5; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+50h] [rbp+20h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  v4 = *(void **)(a1 + 104);
  v5 = 0LL;
  v12 = 0uLL;
  if ( v4 )
  {
    v5 = WfpBufferCopy(v4, *(unsigned int *)(a1 + 96), 0x52537049u);
    if ( v5 )
    {
LABEL_16:
      if ( *((_QWORD *)&v12 + 1) )
        WfpNamedPoolFree(0x52537049u, (PVOID *)&v12 + 1);
      if ( v5 )
        WfpReportError(v5, (int)"WfpAleDuplicateAleIpsecContext");
      return v5;
    }
    LODWORD(v12) = *(_DWORD *)(a1 + 96);
  }
  v7 = *(_QWORD *)(a1 + 88);
  if ( v7 )
  {
    v2 = *(_QWORD *)(a1 + 88);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 24));
  }
  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 )
  {
    v5 = WfpAlepCopyPeerTokenInformation(v8, &v13);
    if ( v5 )
      goto LABEL_11;
  }
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 48) = *(_OWORD *)(a1 + 48);
  *(_OWORD *)(a2 + 64) = *(_OWORD *)(a1 + 64);
  if ( *(_QWORD *)a2 )
    IPSecRefNsConnEntryAleOwnership();
  v9 = v12;
  v10 = v13;
  *(_QWORD *)(a2 + 88) = v2;
  *(_OWORD *)(a2 + 96) = v9;
  *(_QWORD *)(a2 + 80) = v10;
  if ( v5 )
  {
LABEL_11:
    if ( v13 )
      WfpAlepFreePeerTokenInformation(&v13);
    if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v2);
    goto LABEL_16;
  }
  return v5;
}
