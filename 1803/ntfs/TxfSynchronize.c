/*
 * XREFs of TxfSynchronize @ 0x1C013BB1C
 * Callers:
 *     NtfsReleaseFileForCcFlush @ 0x1C00213E0 (NtfsReleaseFileForCcFlush.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B2BB0 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDereferenceTransaction @ 0x1C014F194 (TxfDereferenceTransaction.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01FF0B8 (TxfSetupForDeferredAbortPriv.c)
 */

void __fastcall TxfSynchronize(__int64 a1, char a2)
{
  unsigned int v2; // r12d
  char v3; // si
  __int64 v5; // rdi
  char v6; // r13
  char v7; // r15
  bool v8; // bp
  __int64 v9; // rdx
  __int64 v10; // r10
  __int64 v11; // r9
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // ecx
  struct _ERESOURCE *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+78h] [rbp+10h]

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
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a1 + 512) + 64LL) + 128LL), 1u);
    v9 = *(_QWORD *)(a1 + 512);
    v10 = *(_QWORD *)(*(_QWORD *)(v9 + 64) + 24LL);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 16) & 0x80000) == 0 )
      {
        v11 = *(_QWORD *)(a1 + 168);
        v12 = *(_DWORD *)(v10 + 16) & 1;
        v13 = *(_QWORD *)(v11 + 288);
        if ( (*(_DWORD *)(v13 + 136) & 0x1000) != 0 && !v12 )
        {
          v2 = -1072037844;
          v7 = 1;
LABEL_18:
          v16 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 24) + 80LL);
          v18 = *(_QWORD *)(*(_QWORD *)(v9 + 64) + 24LL);
          v5 = v10;
          ExAcquireResourceExclusiveLite(v16, 1u);
          ++*(_DWORD *)(v5 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v5 + 24) + 80LL));
          v9 = *(_QWORD *)(a1 + 512);
          goto LABEL_13;
        }
        if ( *(_BYTE *)(v13 + 480) && !v12 || *(int *)(v13 + 488) < 0 && !v12 )
        {
          v6 = 1;
          goto LABEL_18;
        }
        v14 = *(_QWORD *)(v11 + 304);
        if ( (*(_DWORD *)(v14 + 4) & 0x4000) != 0 )
        {
          v15 = *(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL);
          if ( (v15 & 0x200) != 0 )
            v8 = (v15 & 2) == 0;
        }
      }
      if ( !v8 )
        goto LABEL_13;
      goto LABEL_18;
    }
LABEL_13:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 64) + 128LL));
    if ( !v5 )
      break;
    v17 = a1;
    if ( *(_WORD *)a1 != 1794 )
      v17 = *(_QWORD *)(a1 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v17 + 104));
    v3 = 0;
    if ( v6 )
    {
      KeWaitForSingleObject(
        (PVOID)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 288LL) + 24LL) + 448LL),
        Executive,
        0,
        0,
        0LL);
      if ( *(int *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 288LL) + 488LL) < 0 )
      {
        v7 = 1;
        v2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 288LL) + 488LL);
      }
    }
    if ( v7 )
      TxfSetupForDeferredAbortPriv(v5, v2, "TxfSynchronize", "TxfCallbacks.c", 8392);
    if ( v8 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 8LL), Executive, 0, 0, 0LL);
    TxfDereferenceTransaction(&v18, 0LL);
  }
  if ( (_BYTE)v19 )
  {
    if ( *(_WORD *)a1 != 1794 )
      a1 = *(_QWORD *)(a1 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 104));
  }
}
