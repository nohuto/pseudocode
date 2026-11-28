/*
 * XREFs of NtfsFastQueryStdInfo @ 0x1C00E3230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFillStandardInfo @ 0x1C00E4020 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, BOOLEAN a2, int a3, __int64 a4)
{
  __int64 v4; // rdi
  char v5; // r12
  char v6; // si
  __int64 v7; // rbx
  __int64 v8; // r13
  int v9; // r14d
  BOOLEAN v10; // si
  __int64 v11; // r14
  __int64 v12; // rcx
  unsigned __int8 v13; // r14
  struct _ERESOURCE *v14; // rcx
  int v16; // [rsp+90h] [rbp+8h]

  v16 = a1;
  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v4 = *(_QWORD *)(v7 + 168);
    if ( v8 )
      v9 = *(unsigned __int8 *)(v8 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
  }
  KeEnterCriticalRegion();
  if ( v9 != 2 && v9 != 3 && v9 != 5 )
    goto LABEL_24;
  if ( *(_QWORD *)(v7 + 16) )
  {
    v10 = 0;
    if ( *(_WORD *)v7 == 1794 )
      v11 = v7;
    else
      v11 = *(_QWORD *)(v7 + 168);
    do
    {
      if ( (*(_DWORD *)(v11 + 16) & 0x200) == 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2168LL)) )
      {
        if ( v10 )
          break;
      }
      else
      {
        if ( v10 )
          ExReleaseResourceLite(*(PERESOURCE *)(v11 + 112));
        KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v11 + 96) + 9712LL), Executive, 0, 0, 0LL);
      }
      v10 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 112), 1u);
    }
    while ( v10 );
    v6 = 1;
  }
  v12 = *(_WORD *)v4 == 1794 ? v4 : *(_QWORD *)(v4 + 168);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 104) + 64LL), a2)
    && (v5 = 1, (*(_DWORD *)(v4 + 4) & 1) == 0)
    && (*(_DWORD *)(v7 + 496) & 0x1010000) == 0
    && !*(_QWORD *)(*(_QWORD *)(v7 + 168) + 320LL)
    && (*(_DWORD *)(v7 + 184) & 0x20) != 0
    && (unsigned __int8)NtfsFillStandardInfo(0, v16, a3, v7, v8) )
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
  if ( v5 )
  {
    if ( *(_WORD *)v4 == 1794 )
      v14 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 104) + 64LL);
    else
      v14 = *(struct _ERESOURCE **)(v4 + 8);
    ExReleaseResourceLite(v14);
  }
  if ( v6 )
  {
    if ( *(_WORD *)v7 != 1794 )
      v7 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
  }
  KeLeaveCriticalRegion();
  return v13;
}
