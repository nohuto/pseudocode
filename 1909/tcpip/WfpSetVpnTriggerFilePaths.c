/*
 * XREFs of WfpSetVpnTriggerFilePaths @ 0x1C01675A8
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00920C0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C0092770 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00927C0 (WfpHashtableInsert.c)
 *     WfpHashtableCreate @ 0x1C00ABC5C (WfpHashtableCreate.c)
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C01660F8 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyFilePathTable @ 0x1C01667B4 (WfpDestroyFilePathTable.c)
 *     WfpFreeFilePathEntry @ 0x1C016690C (WfpFreeFilePathEntry.c)
 *     WfpHashFilePath @ 0x1C0166A74 (WfpHashFilePath.c)
 *     WfpLookupFilePathEntry @ 0x1C0166CE4 (WfpLookupFilePathEntry.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C0167530 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C01696BC (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C01765EC (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerFilePaths(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // r14
  __int64 v4; // r15
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  char v6; // si
  __int64 v8; // rdi
  __int64 v9; // r13
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  unsigned int v16; // r15d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v17; // rsi
  const void **p_Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v20; // r10
  __int64 v21; // rax
  _RTL_DYNAMIC_HASH_TABLE *v22; // rsi
  PNDIS_RW_LOCK_EX *v23; // rcx
  void ***v24; // rbx
  __int64 v25; // rsi
  void *v27; // [rsp+20h] [rbp-20h] BYREF
  void *v28; // [rsp+28h] [rbp-18h] BYREF
  ULONG_PTR v29[2]; // [rsp+30h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+90h] [rbp+50h] BYREF
  __int64 v31; // [rsp+98h] [rbp+58h] BYREF
  va_list va; // [rsp+98h] [rbp+58h]
  va_list va1; // [rsp+A0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v31 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v28 = 0LL;
  v4 = 0LL;
  v27 = 0LL;
  v5 = 0LL;
  *a3 = 0LL;
  v6 = 0;
  LOWORD(v31) = 0;
  BYTE2(v31) = 0;
  HashTable = 0LL;
  if ( !(_DWORD)a1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_29;
  }
  v8 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, &v27);
  if ( v8 )
    goto LABEL_39;
  memset(v27, 0, 8 * v3);
  v8 = WfpPoolAllocNonPaged(0x28uLL, 0x6E707641u, &HashTable);
  if ( !v8 )
  {
    v5 = HashTable;
    memset(HashTable, 0, sizeof(_RTL_DYNAMIC_HASH_TABLE));
    v8 = WfpHashtableCreate();
    if ( v8 )
      goto LABEL_35;
    v9 = MEMORY[0xFFFFF78000000008];
    if ( !(_DWORD)v3 )
    {
LABEL_12:
      WfpAcquireFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
      v5 = HashTable;
      v16 = 0;
      if ( (_DWORD)v3 )
      {
        v17 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v27;
        while ( 1 )
        {
          p_Signature = (const void **)&(*v17)[1].Signature;
          if ( numFilePathTableEntries )
          {
            v19 = WfpLookupFilePathEntry(p_Signature, v29);
            if ( v19 )
            {
              LODWORD((*v17)[2].Linkage.Blink) = v19[2].Linkage.Blink;
              BYTE4(v19[2].Linkage.Blink) = 1;
              v8 = WfpCopyTriggerTimeEntryList((int **)&v19[1], (__int64)&(*v17)[1]);
              if ( v8 )
              {
                WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
                v5 = HashTable;
                goto LABEL_28;
              }
              v5 = HashTable;
            }
            v20 = *v17;
            v21 = v29[0];
          }
          else
          {
            v21 = WfpHashFilePath((__int64)p_Signature);
            v29[0] = v21;
          }
          v20->Signature = v21;
          v8 = WfpHashtableInsert(v5, *v17);
          if ( v8 )
            break;
          ++v16;
          ++v17;
          if ( v16 >= (unsigned int)v3 )
            goto LABEL_23;
        }
        WfpRollbackFilePathTableEntries();
        v23 = &filePathTableLock;
      }
      else
      {
LABEL_23:
        WfpRestructureHashtable(v5);
        v22 = filePathTable;
        numFilePathTableEntries = v3;
        filePathTable = v5;
        WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
        if ( !v22 )
          goto LABEL_39;
        WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
        WfpDestroyFilePathTable(v22);
        if ( !globalTriggerCount )
          WfpVpnStartDisconnectDebounceTimer();
        v23 = &vpnTriggerLock;
      }
      WfpReleaseFastWriteLock(v23, (struct _LOCK_STATE_EX *)va);
LABEL_28:
      v6 = 1;
LABEL_29:
      if ( !v8 )
        goto LABEL_39;
      goto LABEL_35;
    }
    while ( 1 )
    {
      v10 = (char *)v27 + 8 * v4;
      v8 = WfpPoolAllocNonPaged(0x40uLL, 0x6E707641u, v10);
      if ( v8 )
        break;
      memset((void *)*v10, 0, 0x40uLL);
      v11 = (_QWORD *)(*v10 + 24LL);
      v11[1] = v11;
      *v11 = v11;
      v8 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v28);
      if ( v8 )
        break;
      v12 = v28;
      memset(v28, 0, 0x20uLL);
      v12[2] = v9;
      v13 = *v10 + 24LL;
      v14 = *(_QWORD *)v13;
      if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
        __fastfail(3u);
      v28 = 0LL;
      *v12 = v14;
      v12[1] = v13;
      *(_QWORD *)(v14 + 8) = v12;
      *(_QWORD *)v13 = v12;
      v15 = 16LL * (unsigned int)v4;
      v8 = WfpPoolAllocNonPaged(*(unsigned int *)(v15 + a2), 0x6E707641u, (_QWORD *)(*v10 + 48LL));
      if ( v8 )
        break;
      memmove(*(void **)(*v10 + 48LL), *(const void **)(v15 + a2 + 8), *(unsigned int *)(v15 + a2));
      v4 = (unsigned int)(v4 + 1);
      *(_DWORD *)(*v10 + 40LL) = *(_DWORD *)(v15 + a2);
      *(_DWORD *)(*v10 + 56LL) = 0;
      if ( (unsigned int)v4 >= (unsigned int)v3 )
        goto LABEL_12;
    }
    v6 = 1;
  }
  v5 = HashTable;
LABEL_35:
  if ( v5 )
  {
    if ( v6 )
      WfpHashtableDestroy(v5);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_39:
  v24 = (void ***)v27;
  if ( v27 )
  {
    if ( v8 && (_DWORD)v3 )
    {
      v25 = v3;
      do
      {
        if ( *v24 )
          WfpFreeFilePathEntry(*v24);
        ++v24;
        --v25;
      }
      while ( v25 );
    }
    WfpPoolFree(&v27);
  }
  return (unsigned int)v8;
}
