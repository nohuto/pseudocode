/*
 * XREFs of NtfsCreateOffloadIoContext @ 0x1C01EFB70
 * Callers:
 *     NtfsOffloadRead @ 0x1C01413C0 (NtfsOffloadRead.c)
 *     NtfsOffloadWrite @ 0x1C01F4CBC (NtfsOffloadWrite.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCreateOffloadIoContext(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, _BYTE *a5, _QWORD *a6)
{
  int v7; // ebx
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  struct _ERESOURCE *v14; // rcx
  void *v15; // rdx
  int v16; // eax

  v7 = 0;
  *a6 = 0LL;
  v11 = ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
  v12 = v11;
  if ( v11 )
  {
    *(_QWORD *)v11 = a1;
    v11[2] = 0;
    v14 = (struct _ERESOURCE *)a2[14];
    *((_QWORD *)v11 + 2) = v14;
    v15 = (void *)((unsigned __int64)KeGetCurrentThread() | 3);
    *((_QWORD *)v11 + 3) = v15;
    ExSetResourceOwnerPointerEx(v14, v15, 1u);
    *a5 = 0;
    *((_QWORD *)v12 + 4) = a4;
    *((_QWORD *)v12 + 5) = a2[12];
    *((_QWORD *)v12 + 9) = a2[13];
    v12[16] = 0;
    if ( a3 )
    {
      v16 = *(_DWORD *)(a3 + 4);
      if ( (v16 & 0x10) == 0 )
      {
        v12[16] = 1;
        v7 = 1;
        v16 = *(_DWORD *)(a3 + 4);
      }
      if ( (v16 & 0x20) == 0 )
      {
        v7 |= 2u;
        v12[16] = v7;
        v16 = *(_DWORD *)(a3 + 4);
      }
      if ( (v16 & 0x40) == 0 )
        v12[16] = v7 | 4;
    }
    *a6 = v12;
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1210095LL);
    return 3221225626LL;
  }
}
