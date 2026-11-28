/*
 * XREFs of NtfsFastQueryStdInfo @ 0x1C00CC8B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsFillStandardInfo @ 0x1C00CCEC0 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, BOOLEAN a2, __int64 a3, __int64 a4)
{
  char v4; // r15
  char v5; // r12
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rdi
  int v9; // esi
  __int64 v10; // rcx
  unsigned __int8 v11; // r14
  struct _ERESOURCE *v12; // rcx
  __int64 v14; // [rsp+80h] [rbp+8h]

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
    v8 = v14;
  }
  KeEnterCriticalRegion();
  if ( ((v9 - 2) & 0xFFFFFFFC) != 0 || v9 == 4 )
    goto LABEL_19;
  if ( *(_QWORD *)(v6 + 16) )
  {
    NtfsAcquirePagingShared(0LL, v6, 1u, 0LL);
    v5 = 1;
  }
  v10 = v8;
  if ( *(_WORD *)v8 != 1794 )
    v10 = *(_QWORD *)(v8 + 168);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v10 + 104) + 64LL), a2)
    || (v4 = 1, (*(_DWORD *)(v8 + 4) & 1) != 0)
    || (*(_DWORD *)(v6 + 496) & 0x1010000) != 0
    || *(_QWORD *)(*(_QWORD *)(v6 + 168) + 320LL)
    || (*(_DWORD *)(v6 + 184) & 0x20) == 0
    || !(unsigned __int8)NtfsFillStandardInfo(0, v7) )
  {
LABEL_19:
    v11 = 0;
  }
  else
  {
    *(_QWORD *)(a4 + 8) = 24LL;
    *(_DWORD *)a4 = 0;
    v11 = 1;
  }
  if ( v4 )
  {
    if ( *(_WORD *)v8 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v8 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v8 + 8);
    ExReleaseResourceLite(v12);
  }
  if ( v5 )
  {
    if ( *(_WORD *)v6 != 1794 )
      v6 = *(_QWORD *)(v6 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 112));
  }
  KeLeaveCriticalRegion();
  return v11;
}
