/*
 * XREFs of NtfsContinueIndexEnumeration @ 0x1C0102690
 * Callers:
 *     NtfsQueryDirectory @ 0x1C0100530 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsGetQueryFileName @ 0x1C00156D0 (NtfsGetQueryFileName.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsRestartIndexEnumeration @ 0x1C00FE668 (NtfsRestartIndexEnumeration.c)
 *     FindNextIndexEntry @ 0x1C0102A30 (FindNextIndexEntry.c)
 *     TxfFilterDirectoryQuery @ 0x1C02386F4 (TxfFilterDirectoryQuery.c)
 */

char __fastcall NtfsContinueIndexEnumeration(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        unsigned __int16 **a5,
        __int64 a6)
{
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 v11; // r13
  int v12; // r12d
  __int64 v13; // rax
  char v14; // r9
  char NextIndexEntry; // si
  unsigned __int16 *v16; // rdi
  unsigned int v17; // eax
  unsigned __int16 *v18; // rcx
  void *v19; // rcx
  __int64 QueryFileName; // rax
  ULONG NextFlag; // edx
  char v22; // r8
  char v23; // r9
  __int64 v25; // rax
  _BYTE v26[70]; // [rsp+62h] [rbp-46h] BYREF

  v9 = a1;
  v10 = *(_QWORD *)(a2 + 168);
  if ( !v10 || !*(_WORD *)(v10 + 8) )
    return 0;
  v11 = *(_QWORD *)(a2 + 136);
  v12 = 0;
  *(_DWORD *)&v26[2] = 0;
  while ( 1 )
  {
    v26[1] = 0;
    if ( a4 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      if ( v13 )
      {
        a4 = *(_BYTE *)(v13 + 48);
        v26[1] = *(_BYTE *)(v13 + 49);
      }
    }
    v26[0] = 1;
    NtfsGetQueryFileName(a2);
    NextIndexEntry = FindNextIndexEntry(v9, a3, v14, v11, a4, (__int64)v26);
    if ( !NextIndexEntry && v26[0] )
    {
      NextIndexEntry = NtfsRestartIndexEnumeration(v9, a2, a3, *(_QWORD *)(a2 + 168) + 16LL, 0, a4, a5, 0LL, a6);
      goto LABEL_25;
    }
    v16 = 0LL;
    *(_QWORD *)&v26[6] = 0LL;
    if ( NextIndexEntry )
    {
      v16 = *(unsigned __int16 **)(*(_QWORD *)(v11 + 304) + 24LL);
      *(_QWORD *)&v26[6] = v16;
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
      QueryFileName = NtfsGetQueryFileName(a2);
      NextIndexEntry = TxfFilterDirectoryQuery(
                         a1,
                         *(_QWORD *)(a1 + 392),
                         *(_QWORD *)(a3 + 512),
                         a2,
                         QueryFileName,
                         v22,
                         v23,
                         NextFlag,
                         (__int64)&v26[6],
                         (__int64)&v26[2],
                         a6);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
      v12 = *(_DWORD *)&v26[2];
      v16 = *(unsigned __int16 **)&v26[6];
    }
    a4 = 1;
    if ( !v12 )
      break;
    v9 = a1;
  }
  if ( NextIndexEntry )
  {
    v17 = v16[4];
    if ( *(_DWORD *)(a2 + 160) < v17 )
    {
      v19 = *(void **)(a2 + 168);
      if ( v19 )
      {
        ExFreePoolWithTag(v19, 0);
        *(_QWORD *)(a2 + 168) = 0LL;
        *(_DWORD *)(a2 + 160) = 0;
        LOWORD(v17) = v16[4];
      }
      *(_QWORD *)(a2 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v17 + 16LL, 0x4946744Eu);
      *(_DWORD *)(a2 + 160) = v16[4] + 16;
    }
    v18 = *(unsigned __int16 **)(a2 + 168);
    if ( v16 != v18 )
    {
      memmove(v18, v16, v16[4]);
      *(_WORD *)(*(_QWORD *)(a2 + 168) + 4LL) = 0;
      v18 = *(unsigned __int16 **)(a2 + 168);
    }
    *a5 = v18;
  }
LABEL_25:
  if ( !NextIndexEntry )
  {
    v25 = *(_QWORD *)(a2 + 168);
    if ( v25 )
      *(_WORD *)(v25 + 8) = 0;
  }
  return NextIndexEntry;
}
