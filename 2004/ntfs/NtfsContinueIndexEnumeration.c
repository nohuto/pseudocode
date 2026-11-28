/*
 * XREFs of NtfsContinueIndexEnumeration @ 0x1C00E0BC0
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00DDE20 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C0002B00 (NtfsGetQueryFileName.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     FindNextIndexEntry @ 0x1C00E0F60 (FindNextIndexEntry.c)
 *     NtfsRestartIndexEnumeration @ 0x1C0102BA8 (NtfsRestartIndexEnumeration.c)
 *     TxfFilterDirectoryQuery @ 0x1C02626F0 (TxfFilterDirectoryQuery.c)
 */

char __fastcall NtfsContinueIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int16 **a5,
        __int64 a6)
{
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // rax
  char v13; // r9
  char NextIndexEntry; // al
  char restarted; // di
  unsigned __int16 *v16; // rdx
  unsigned __int16 *v17; // rcx
  void *v18; // rcx
  __int64 QueryFileName; // rax
  ULONG NextFlag; // edx
  char v21; // r8
  char v22; // r9
  __int64 v24; // rax
  _BYTE v25[70]; // [rsp+62h] [rbp-46h] BYREF

  *(_QWORD *)&v25[6] = 0LL;
  *(_DWORD *)&v25[2] = 0;
  v25[0] = 0;
  v10 = *(_QWORD *)(a2 + 168);
  if ( !v10 || !*(_WORD *)(v10 + 8) )
    return 0;
  v11 = *(_QWORD *)(a2 + 136);
  *(_DWORD *)&v25[2] = 0;
  do
  {
    v25[1] = 0;
    if ( a4 )
    {
      v12 = *(_QWORD *)(a2 + 80);
      if ( v12 )
      {
        a4 = *(_BYTE *)(v12 + 48);
        v25[1] = *(_BYTE *)(v12 + 49);
      }
    }
    v25[0] = 1;
    NtfsGetQueryFileName(a2);
    NextIndexEntry = FindNextIndexEntry(a1, a3, v13, v11, a4, (__int64)v25);
    restarted = NextIndexEntry;
    if ( !NextIndexEntry && v25[0] )
    {
      restarted = NtfsRestartIndexEnumeration(a1, a2, a3, *(_DWORD *)(a2 + 168) + 16, 0, a4, (__int64)a5, 0LL, a6);
      goto LABEL_24;
    }
    v16 = 0LL;
    *(_QWORD *)&v25[6] = 0LL;
    if ( NextIndexEntry )
    {
      v16 = *(unsigned __int16 **)(*(_QWORD *)(v11 + 304) + 24LL);
      *(_QWORD *)&v25[6] = v16;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      QueryFileName = NtfsGetQueryFileName(a2);
      restarted = TxfFilterDirectoryQuery(
                    a1,
                    *(_QWORD *)(a1 + 392),
                    *(_QWORD *)(a3 + 512),
                    a2,
                    QueryFileName,
                    v21,
                    v22,
                    NextFlag,
                    (__int64)&v25[6],
                    (__int64)&v25[2],
                    a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v16 = *(unsigned __int16 **)&v25[6];
    }
    a4 = 1;
  }
  while ( *(_DWORD *)&v25[2] );
  if ( restarted )
  {
    if ( *(_DWORD *)(a2 + 160) < (unsigned int)v16[4] )
    {
      v18 = *(void **)(a2 + 168);
      if ( v18 )
      {
        ExFreePoolWithTag(v18, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        v16 = *(unsigned __int16 **)&v25[6];
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16[4] + 16LL, 0x4946744Eu);
      v16 = *(unsigned __int16 **)&v25[6];
      *(_DWORD *)(a2 + 160) = *(unsigned __int16 *)(*(_QWORD *)&v25[6] + 8LL) + 16;
    }
    v17 = *(unsigned __int16 **)(a2 + 168);
    if ( v16 != v17 )
    {
      memmove(v17, v16, v16[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v17 = *(unsigned __int16 **)(a2 + 168);
    }
    *a5 = v17;
  }
LABEL_24:
  if ( !restarted )
  {
    v24 = *(_QWORD *)(a2 + 168);
    if ( v24 )
      *(_WORD *)(v24 + 8) = 0;
  }
  return restarted;
}
