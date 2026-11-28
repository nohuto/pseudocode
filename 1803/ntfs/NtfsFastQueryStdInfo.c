/*
 * XREFs of NtfsFastQueryStdInfo @ 0x1C010CCA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillStandardInfo @ 0x1C010D0A0 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, BOOLEAN a2, int a3, __int64 a4)
{
  char v4; // r12
  char v5; // si
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // rdi
  int v9; // r14d
  BOOLEAN v10; // si
  __int64 v11; // r14
  __int64 v12; // rcx
  unsigned __int8 v13; // r14
  struct _ERESOURCE *v14; // rcx
  __int64 v16; // [rsp+38h] [rbp-50h]
  int v17; // [rsp+90h] [rbp+8h]

  v17 = a1;
  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    v8 = *(_QWORD *)(v6 + 168);
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v7 = 0LL;
    v9 = 1;
    v8 = v16;
  }
  KeEnterCriticalRegion();
  if ( v9 != 2 && v9 != 3 && v9 != 5 )
    goto LABEL_24;
  if ( *(_QWORD *)(v6 + 16) )
  {
    v10 = 0;
    if ( *(_WORD *)v6 == 1794 )
      v11 = v6;
    else
      v11 = *(_QWORD *)(v6 + 168);
    do
    {
      if ( (*(_DWORD *)(v11 + 16) & 0x200) == 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 2152LL)) )
      {
        if ( v10 )
          break;
      }
      else
      {
        if ( v10 )
          ExReleaseResourceLite(*(PERESOURCE *)(v11 + 104));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v11 + 88) + 9200LL), Executive, 0, 0, 0LL);
      }
      v10 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 104), 1u);
    }
    while ( v10 );
    v5 = 1;
  }
  v12 = *(_WORD *)v8 == 1794 ? v8 : *(_QWORD *)(v8 + 168);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 64LL), a2)
    && (v4 = 1, (*(_DWORD *)(v8 + 4) & 1) == 0)
    && (*(_DWORD *)(v6 + 496) & 0x1010000) == 0
    && !*(_QWORD *)(*(_QWORD *)(v6 + 168) + 304LL)
    && (*(_DWORD *)(v6 + 184) & 0x20) != 0
    && (unsigned __int8)NtfsFillStandardInfo(0, v17, a3, v6, v7) )
  {
    *(_QWORD *)(a4 + 8) = 24LL;
    *(_DWORD *)a4 = 0;
    v13 = 1;
  }
  else
  {
LABEL_24:
    v13 = 0;
  }
  if ( v4 )
  {
    if ( *(_WORD *)v8 == 1794 )
      v14 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 96) + 64LL);
    else
      v14 = *(struct _ERESOURCE **)(v8 + 8);
    ExReleaseResourceLite(v14);
  }
  if ( v5 )
  {
    if ( *(_WORD *)v6 != 1794 )
      v6 = *(_QWORD *)(v6 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 104));
  }
  KeLeaveCriticalRegion();
  return v13;
}
