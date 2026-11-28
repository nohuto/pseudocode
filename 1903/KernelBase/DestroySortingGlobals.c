/*
 * XREFs of DestroySortingGlobals @ 0x1800D0B38
 * Callers:
 *     BaseNlsDllInitialize @ 0x18001512C (BaseNlsDllInitialize.c)
 * Callees:
 *     GetSortVersionDllTableEntry @ 0x18001B5C4 (GetSortVersionDllTableEntry.c)
 *     CleanupSortVersionDllTableEntry @ 0x1800821E8 (CleanupSortVersionDllTableEntry.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

void DestroySortingGlobals()
{
  __int64 v0; // rbx
  __int64 *v1; // r8
  __int64 v2; // r10
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  void (__fastcall **SortVersionDllTableEntry)(__int64); // rax
  _QWORD **v11; // rbx
  __int64 v12; // rdi
  int v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+24h] [rbp-24h]
  int v15; // [rsp+28h] [rbp-20h]

  v0 = 0LL;
  v1 = g_pSortHash;
  v2 = 128LL;
  v3 = 0LL;
  v4 = 128LL;
  do
  {
    v5 = *v1;
    *v1 = 0LL;
    if ( v5 )
    {
      if ( v0 )
        *(_QWORD *)(v3 + 8) = v5;
      else
        v0 = v5;
      do
      {
        v6 = *(_QWORD *)(v5 + 8);
        if ( v6 )
          v5 = v3;
        v3 = v5;
        v5 = v6;
      }
      while ( v6 );
    }
    ++v1;
    --v4;
  }
  while ( v4 );
  v7 = g_pSortGuidHash;
  do
  {
    v8 = *v7;
    *v7 = 0LL;
    if ( v8 )
    {
      v9 = v8;
      if ( v0 )
        v9 = v0;
      v0 = v9;
      do
      {
        if ( !*(_QWORD *)(v8 + 8) && v8 != v3 )
        {
          if ( v3 )
            *(_QWORD *)(v3 + 8) = v8;
          v3 = v8;
        }
        v8 = *(_QWORD *)(v8 + 192);
      }
      while ( v8 );
    }
    ++v7;
    --v2;
  }
  while ( v2 );
  while ( v0 )
  {
    v14 = *(_DWORD *)(v0 + 216);
    v15 = v14;
    v13 = 32;
    SortVersionDllTableEntry = (void (__fastcall **)(__int64))GetSortVersionDllTableEntry((__int64)&v13);
    SortVersionDllTableEntry[3](v0);
    v0 = *(_QWORD *)(v0 + 8);
  }
  v11 = (_QWORD **)g_pSortVersionDlls;
  v12 = 10LL;
  do
  {
    if ( *v11 )
    {
      CleanupSortVersionDllTableEntry(*v11);
      *v11 = 0LL;
    }
    ++v11;
    --v12;
  }
  while ( v12 );
}
