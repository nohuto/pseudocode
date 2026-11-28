/*
 * XREFs of WfpSetVpnTriggerSids @ 0x1C01683B8
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00909F0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0082368 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C00910A0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     WfpHashtableCreate @ 0x1C00AA5BC (WfpHashtableCreate.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1C0166708 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyAppSidTable @ 0x1C0166CA8 (WfpDestroyAppSidTable.c)
 *     WfpFreeAppSidEntry @ 0x1C0166EE0 (WfpFreeAppSidEntry.c)
 *     WfpHashAppSid @ 0x1C0167048 (WfpHashAppSid.c)
 *     WfpLookupAppSidEntry @ 0x1C0167238 (WfpLookupAppSidEntry.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C0167AC8 (WfpRollbackAppSidTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0169CCC (WfpVpnStartDisconnectDebounceTimer.c)
 *     WfpHashtableDestroy @ 0x1C0176BFC (WfpHashtableDestroy.c)
 */

__int64 WfpSetVpnTriggerSids(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  __int64 v3; // rsi
  __int64 v4; // r14
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  char v6; // r15
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r13
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  ULONG v15; // r12d
  PSID v16; // r15
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  unsigned int v19; // r15d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY **v20; // r14
  void *Signature; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v22; // rax
  _RTL_DYNAMIC_HASH_TABLE *v23; // r14
  PNDIS_RW_LOCK_EX *v24; // rcx
  void ***v25; // rbx
  void *v27; // [rsp+20h] [rbp-28h] BYREF
  void *v28; // [rsp+28h] [rbp-20h] BYREF
  PSID DestinationSid; // [rsp+30h] [rbp-18h] BYREF
  ULONG_PTR v30[2]; // [rsp+38h] [rbp-10h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+60h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h]
  va_list va1; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v33 = va_arg(va1, _QWORD);
  v3 = (unsigned int)a1;
  v28 = 0LL;
  v4 = 0LL;
  v27 = 0LL;
  v5 = 0LL;
  DestinationSid = 0LL;
  v6 = 0;
  *a3 = 0LL;
  v7 = a2;
  LOWORD(v33) = 0;
  BYTE2(v33) = 0;
  HashTable = 0LL;
  if ( !(_DWORD)a1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerSids", -1073741811);
    goto LABEL_32;
  }
  v8 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, &v27);
  if ( v8 )
    goto LABEL_42;
  memset(v27, 0, 8 * v3);
  v8 = WfpPoolAllocNonPaged(0x28uLL, 0x6E707641u, &HashTable);
  if ( v8 )
  {
LABEL_37:
    v5 = HashTable;
  }
  else
  {
    v5 = HashTable;
    memset(HashTable, 0, sizeof(_RTL_DYNAMIC_HASH_TABLE));
    v8 = WfpHashtableCreate();
    if ( !v8 )
    {
      v9 = MEMORY[0xFFFFF78000000008];
      if ( (_DWORD)v3 )
      {
        while ( 1 )
        {
          v10 = (char *)v27 + 8 * v4;
          v8 = WfpPoolAllocNonPaged(0x38uLL, 0x6E707641u, v10);
          if ( v8 )
            goto LABEL_36;
          memset((void *)*v10, 0, 0x38uLL);
          v11 = (_QWORD *)(*v10 + 24LL);
          v11[1] = v11;
          *v11 = v11;
          v8 = WfpPoolAllocNonPaged(0x20uLL, 0x6E707641u, &v28);
          if ( v8 )
            goto LABEL_36;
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
          v15 = RtlLengthSid(*(PSID *)(v7 + 8 * v4));
          v8 = WfpPoolAllocNonPaged(v15, 0x6E707641u, &DestinationSid);
          if ( v8 )
          {
LABEL_36:
            v6 = 1;
            goto LABEL_37;
          }
          v16 = DestinationSid;
          v17 = RtlCopySid(v15, DestinationSid, *(PSID *)(a2 + 8 * v4));
          if ( v17 < 0 )
            break;
          v4 = (unsigned int)(v4 + 1);
          *(_QWORD *)(*v10 + 40LL) = v16;
          *(_DWORD *)(*v10 + 48LL) = 0;
          if ( (unsigned int)v4 >= (unsigned int)v3 )
            goto LABEL_17;
          v7 = a2;
        }
        v8 = WfpReportSysErrorAsNtStatus(v18, (int)"WfpSetVpnTriggerSids", v17);
LABEL_15:
        v5 = HashTable;
      }
      else
      {
LABEL_17:
        WfpAcquireFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
        v5 = HashTable;
        v19 = 0;
        if ( (_DWORD)v3 )
        {
          v20 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY **)v27;
          while ( 1 )
          {
            Signature = (void *)(*v20)[1].Signature;
            if ( numAppSidTableEntries )
            {
              v22 = WfpLookupAppSidEntry(Signature, v30);
              if ( v22 )
              {
                LODWORD((*v20)[2].Linkage.Flink) = v22[2].Linkage.Flink;
                BYTE4(v22[2].Linkage.Flink) = 1;
                v8 = WfpCopyTriggerTimeEntryList((int **)&v22[1], (__int64)&(*v20)[1]);
                if ( v8 )
                {
                  WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
                  goto LABEL_15;
                }
                v5 = HashTable;
              }
            }
            else
            {
              v30[0] = WfpHashAppSid(Signature);
            }
            (*v20)->Signature = v30[0];
            v8 = WfpHashtableInsert(v5, *v20);
            if ( v8 )
              break;
            ++v19;
            ++v20;
            if ( v19 >= (unsigned int)v3 )
              goto LABEL_26;
          }
          WfpRollbackAppSidTableEntries();
          v24 = &appSidTableLock;
        }
        else
        {
LABEL_26:
          WfpRestructureHashtable(v5);
          v23 = appSidTable;
          numAppSidTableEntries = v3;
          appSidTable = v5;
          WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
          if ( !v23 )
            goto LABEL_42;
          WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
          WfpDestroyAppSidTable(v23);
          if ( !globalTriggerCount )
            WfpVpnStartDisconnectDebounceTimer();
          v24 = &vpnTriggerLock;
        }
        WfpReleaseFastWriteLock(v24, (struct _LOCK_STATE_EX *)va);
      }
      v6 = 1;
LABEL_32:
      if ( !v8 )
        goto LABEL_42;
    }
  }
  if ( v5 )
  {
    if ( v6 )
      WfpHashtableDestroy(v5);
    WfpPoolFree((void **)&HashTable);
  }
LABEL_42:
  v25 = (void ***)v27;
  if ( v27 )
  {
    if ( v8 && (_DWORD)v3 )
    {
      do
      {
        if ( *v25 )
          WfpFreeAppSidEntry(*v25);
        ++v25;
        --v3;
      }
      while ( v3 );
    }
    WfpPoolFree(&v27);
  }
  return (unsigned int)v8;
}
