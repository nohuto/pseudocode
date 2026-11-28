/*
 * XREFs of TxfSynchronize @ 0x1C0232514
 * Callers:
 *     NtfsReleaseFileForCcFlush @ 0x1C0024E40 (NtfsReleaseFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C0139C60 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C02322A0 (TxfSetupForDeferredAbortPriv.c)
 */

void __fastcall TxfSynchronize(__int64 a1, char a2)
{
  int v2; // r12d
  char v3; // si
  __int64 v5; // rdi
  char v6; // r13
  char v7; // r15
  bool v8; // r14
  __int64 v9; // r8
  __int64 v10; // r11
  int v11; // edx
  __int64 v12; // r10
  __int64 v13; // r9
  int v14; // edx
  __int64 v15; // rcx
  struct _ERESOURCE *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+78h] [rbp+10h]

  LOBYTE(v19) = a2;
  v2 = v19;
  v3 = a2;
  while ( 1 )
  {
    v5 = 0LL;
    v6 = 0;
    v7 = 0;
    v18 = 0LL;
    v8 = 0;
    if ( !v3 )
      NtfsAcquirePagingResourceExclusive(0LL, a1, 1u);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 136LL), 1u);
    v9 = *(_QWORD *)(a1 + 512);
    v10 = *(_QWORD *)(*(_QWORD *)(v9 + 64) + 24LL);
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 16);
      if ( (v11 & 0x80000) == 0 )
      {
        v12 = *(_QWORD *)(a1 + 168);
        v13 = *(_QWORD *)(v12 + 312);
        if ( (*(_DWORD *)(v13 + 136) & 0x1000) != 0 && (v11 & 1) == 0 )
        {
          v2 = -1072037844;
          v7 = 1;
LABEL_16:
          v16 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 24) + 80LL);
          v18 = *(_QWORD *)(*(_QWORD *)(v9 + 64) + 24LL);
          v5 = v10;
          ExAcquireResourceExclusiveLite(v16, 1u);
          ++*(_DWORD *)(v5 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL));
          v9 = *(_QWORD *)(a1 + 512);
          goto LABEL_17;
        }
        v14 = *(_DWORD *)(v10 + 16) & 1;
        if ( *(_BYTE *)(v13 + 480) && !v14 || *(int *)(v13 + 488) < 0 && !v14 )
        {
          v6 = 1;
          goto LABEL_16;
        }
        v15 = *(_QWORD *)(v12 + 320);
        if ( (*(_DWORD *)(v15 + 4) & 0x4000) != 0 )
          v8 = (*(_DWORD *)(*(_QWORD *)(v15 + 24) + 16LL) & 0x202) == 512;
      }
      if ( !v8 )
        goto LABEL_17;
      goto LABEL_16;
    }
LABEL_17:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 64) + 136LL));
    if ( !v5 )
      break;
    v17 = a1;
    if ( *(_WORD *)a1 != 1794 )
      v17 = *(_QWORD *)(a1 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v17 + 112));
    v3 = 0;
    if ( v6 )
    {
      KeWaitForSingleObject(
        (PVOID)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 312LL) + 24LL) + 448LL),
        Executive,
        0,
        0,
        0LL);
      if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 312LL) + 488LL) < 0 )
      {
        v7 = 1;
        v2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 312LL) + 488LL);
      }
    }
    if ( v7 )
      TxfSetupForDeferredAbortPriv(
        v5,
        v2,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfSynchronize",
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfCallbacks.c",
        8403);
    if ( v8 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(&v18, 0);
  }
  if ( (_BYTE)v19 )
  {
    if ( *(_WORD *)a1 != 1794 )
      a1 = *(_QWORD *)(a1 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 112));
  }
}
