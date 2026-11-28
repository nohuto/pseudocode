/*
 * XREFs of NtfsContinueIndexEnumeration @ 0x1C00D4170
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00D1BC0 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C000D820 (NtfsGetQueryFileName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00D01A0 (NtfsRestartIndexEnumeration.c)
 *     FindNextIndexEntry @ 0x1C00D44D0 (FindNextIndexEntry.c)
 *     TxfFilterDirectoryQuery @ 0x1C0204468 (TxfFilterDirectoryQuery.c)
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
  unsigned __int16 *v11; // rsi
  __int64 v12; // rax
  char v13; // r9
  __int64 v14; // r10
  char NextIndexEntry; // r14
  __int64 QueryFileName; // rax
  ULONG NextFlag; // edx
  char v18; // r8
  char v19; // r9
  unsigned int v20; // eax
  void *v21; // rcx
  unsigned __int16 *v22; // rcx
  __int64 v23; // rax
  _WORD v25[7]; // [rsp+62h] [rbp-56h] BYREF
  __int64 v26; // [rsp+70h] [rbp-48h]

  v10 = *(_QWORD *)(a2 + 168);
  if ( !v10 || !*(_WORD *)(v10 + 8) )
    return 0;
  v26 = *(_QWORD *)(a2 + 136);
  v11 = 0LL;
  *(_DWORD *)&v25[1] = 0;
  while ( 1 )
  {
    HIBYTE(v25[0]) = 0;
    if ( a4 )
    {
      v12 = *(_QWORD *)(a2 + 80);
      if ( v12 )
      {
        a4 = *(_BYTE *)(v12 + 48);
        HIBYTE(v25[0]) = *(_BYTE *)(v12 + 49);
      }
    }
    LOBYTE(v25[0]) = 1;
    NtfsGetQueryFileName(a2);
    NextIndexEntry = FindNextIndexEntry(a1, a3, v13, v14, a4, (__int64)v25);
    if ( !NextIndexEntry && LOBYTE(v25[0]) )
    {
      NextIndexEntry = NtfsRestartIndexEnumeration(a1, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, a4, a5, 0LL, a6);
      goto LABEL_24;
    }
    *(_QWORD *)&v25[3] = 0LL;
    if ( NextIndexEntry )
    {
      v11 = *(unsigned __int16 **)(*(_QWORD *)(v26 + 304) + 24LL);
      *(_QWORD *)&v25[3] = v11;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL), 1u);
      QueryFileName = NtfsGetQueryFileName(a2);
      NextIndexEntry = TxfFilterDirectoryQuery(
                         a1,
                         *(_QWORD *)(a1 + 360),
                         *(_QWORD *)(a3 + 512),
                         a2,
                         QueryFileName,
                         v18,
                         v19,
                         NextFlag,
                         (__int64)&v25[3],
                         (__int64)&v25[1],
                         a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 128LL));
      v11 = *(unsigned __int16 **)&v25[3];
    }
    a4 = 1;
    if ( !*(_DWORD *)&v25[1] )
      break;
    v11 = 0LL;
  }
  if ( NextIndexEntry )
  {
    v20 = v11[4];
    if ( *(_DWORD *)(a2 + 160) < v20 )
    {
      v21 = *(void **)(a2 + 168);
      if ( v21 )
      {
        ExFreePoolWithTag(v21, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        LOWORD(v20) = v11[4];
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag(
                                (POOL_TYPE)17,
                                (unsigned int)(unsigned __int16)v20 + 16,
                                0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v11[4] + 16;
    }
    v22 = *(unsigned __int16 **)(a2 + 168);
    if ( v11 == v22 )
    {
      *a5 = v22;
    }
    else
    {
      memmove(v22, v11, v11[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      *a5 = *(unsigned __int16 **)(a2 + 168);
    }
  }
LABEL_24:
  if ( !NextIndexEntry )
  {
    v23 = *(_QWORD *)(a2 + 168);
    if ( v23 )
      *(_WORD *)(v23 + 8) = 0;
  }
  return NextIndexEntry;
}
