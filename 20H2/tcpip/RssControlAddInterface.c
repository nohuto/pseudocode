/*
 * XREFs of RssControlAddInterface @ 0x1C02352A0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x1C00060D8 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C00F3DC0 (McTemplateK0qh_EtwWriteTransfer.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C00FD5B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     McTemplateK0qq_EtwWriteTransfer @ 0x1C0101E00 (McTemplateK0qq_EtwWriteTransfer.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0146E60 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1C01B085C (McTemplateK0qhq_EtwWriteTransfer.c)
 *     RssTraceBindingActivityStart @ 0x1C01B0B94 (RssTraceBindingActivityStart.c)
 *     RssTraceBindingActivityStop @ 0x1C01B0C04 (RssTraceBindingActivityStop.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C022BCE8 (RssQueueBindingWorkItemUnderLock.c)
 *     RssFindOrCreateAdapter @ 0x1C0235F90 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C02369C8 (RssQueryInterfacePortInformation.c)
 *     RssQueryPortIndex @ 0x1C0236C38 (RssQueryPortIndex.c)
 *     RssQueryPortRssInfo @ 0x1C0236E30 (RssQueryPortRssInfo.c)
 *     RssUpdateActiveProcessorCount @ 0x1C0237644 (RssUpdateActiveProcessorCount.c)
 *     RssQueueResetInitialState @ 0x1C0259A20 (RssQueueResetInitialState.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, void *a3)
{
  int v3; // r14d
  unsigned int v5; // edi
  _DWORD *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  PVOID *v11; // rax
  PVOID *v12; // rbx
  unsigned int *v13; // rbx
  __int64 v14; // rdx
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  char *PoolWithTag; // rax
  int *v22; // rax
  int *v23; // rcx
  unsigned __int8 *v24; // rdx
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v26; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v27; // rcx
  unsigned int v28; // r14d
  __int128 *v29; // r9
  char *v30; // rdx
  _QWORD *v31; // rax
  void *v32; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v33; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v34; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-99h]
  _BYTE v36[4]; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v37; // [rsp+34h] [rbp-85h] BYREF
  int v38; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v39; // [rsp+3Ch] [rbp-7Dh] BYREF
  GUID v40; // [rsp+40h] [rbp-79h] BYREF
  GUID v41; // [rsp+50h] [rbp-69h] BYREF
  __int128 v42; // [rsp+60h] [rbp-59h] BYREF
  int v43; // [rsp+70h] [rbp-49h]
  char v44[32]; // [rsp+80h] [rbp-39h] BYREF
  int *v45; // [rsp+A0h] [rbp-19h]
  __int64 v46; // [rsp+A8h] [rbp-11h]
  GUID *v47; // [rsp+B0h] [rbp-9h]
  __int64 v48; // [rsp+B8h] [rbp-1h]
  int *v49; // [rsp+C0h] [rbp+7h]
  __int64 v50; // [rsp+C8h] [rbp+Fh]

  v3 = 0;
  v38 = a2;
  *(_QWORD *)&v41.Data1 = 0LL;
  v43 = 0;
  v39 = 0;
  v36[0] = 0;
  v5 = a2;
  v7 = 0LL;
  v42 = 0LL;
  if ( a1 != 2 && a1 != 23 )
    return;
  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v11 = (PVOID *)RssBindingList;
  while ( v11 != &RssBindingList )
  {
    v12 = v11;
    v11 = (PVOID *)*v11;
    if ( *((_DWORD *)v12 + 13) == v5 )
    {
      if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x10) != 0 )
      {
        *(_DWORD *)&v41.Data4[4] = 0;
        *(_QWORD *)&v41.Data1 = RssGroupStartingIndex;
        *(_DWORD *)v41.Data4 = v5;
        McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v8, &v41, v5, a1, 1);
      }
      if ( a1 == 2 )
      {
        v20 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v12[5];
        v12[4] = a3;
      }
      else
      {
        v20 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v12[3];
        v12[2] = a3;
      }
      ExReInitializeRundownProtectionCacheAware(v20);
      goto LABEL_52;
    }
  }
  v13 = 0LL;
  RssTraceBindingActivityStart(v5, v8, v9, v10);
  if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x10) != 0 )
  {
    *(_QWORD *)&v40.Data1 = RssGroupStartingIndex;
    *(_DWORD *)&v40.Data4[4] = 0;
    *(_DWORD *)v40.Data4 = v5;
    McTemplateK0qhq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v14, &v40, v5, a1, 1);
  }
  v39 = v5;
  RssQueryPortIndex(a3, 0LL, &v39);
  LOBYTE(v15) = 1;
  if ( (int)RssQueryPortRssInfo((_DWORD)a3, 0, v39, v15, (__int64)&v42) >= 0 )
    v3 = ((DWORD1(v42) & 0x10000000) != 0) + 1;
  if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x10) != 0 )
  {
    *(_DWORD *)&v40.Data4[4] = 0;
    *(_QWORD *)&v40.Data1 = RssGroupStartingIndex;
    *(_DWORD *)v40.Data4 = v5;
    LODWORD(Timeout) = v3;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RSS_BINDING_CAPABILITY,
      &v40,
      v5,
      (__int64)Timeout);
  }
  if ( !v3 )
    goto LABEL_63;
  if ( v3 != 2 )
  {
    v37 = 1;
    goto LABEL_26;
  }
  v19 = RssQueryInterfacePortInformation(a3, v5, &v41);
  v7 = *(_DWORD **)&v41.Data1;
  if ( v19 < 0 )
  {
LABEL_63:
    RssTraceBindingActivityStop(v5, v16, v17, v18);
    goto LABEL_64;
  }
  v37 = *(_DWORD *)(*(_QWORD *)&v41.Data1 + 4LL);
LABEL_26:
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x42737352u);
  v18 = 0LL;
  v13 = (unsigned int *)PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x20) != 0 )
    {
      *(_DWORD *)&v40.Data4[4] = 0;
      *(_QWORD *)&v40.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v40.Data4 = v5;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v40, v5, 0, 23);
      v18 = 0LL;
    }
    if ( (unsigned int)dword_1C0200D50 <= 5 || !tlgKeywordOn((__int64)&dword_1C0200D50, 0x200000000000LL) )
      goto LABEL_63;
    v37 = v5;
    v47 = &v41;
    v22 = (int *)&v37;
    v23 = &v38;
    v38 = -1073741801;
    v24 = (unsigned __int8 *)&unk_1C01D15B4;
    goto LABEL_62;
  }
  *((_DWORD *)PoolWithTag + 32) = 0;
  *((_DWORD *)PoolWithTag + 12) = 0;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 33) = 1;
  KeInitializeMutex((PRKMUTEX)(PoolWithTag + 64), 1u);
  *((_QWORD *)v13 + 7) = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v37, 0x42737352u);
  *((_QWORD *)v13 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
  v18 = 0LL;
  *((_QWORD *)v13 + 3) = CacheAwareRundownProtection;
  if ( !*((_QWORD *)v13 + 7)
    || (v26 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 5)) == 0LL
    || !CacheAwareRundownProtection )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x20) != 0 )
    {
      *(_DWORD *)&v40.Data4[4] = 0;
      *(_QWORD *)&v40.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v40.Data4 = v5;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v40, v5, 0, 23);
      v18 = 0LL;
    }
    if ( (unsigned int)dword_1C0200D50 <= 5 || !tlgKeywordOn((__int64)&dword_1C0200D50, 0x200000000000LL) )
      goto LABEL_63;
    v38 = v5;
    v47 = &v41;
    v22 = &v38;
    v23 = (int *)&v37;
    v37 = -1073741801;
    v24 = (unsigned __int8 *)&dword_1C01D15F7;
LABEL_62:
    v45 = v22;
    v41.Data1 = v18;
    v49 = v23;
    v46 = 4LL;
    v48 = 4LL;
    v50 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C0200D50, v24, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v44);
    goto LABEL_63;
  }
  ExWaitForRundownProtectionReleaseCacheAware(v26);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v13 + 3));
  v13[13] = v5;
  if ( a1 == 2 )
  {
    v27 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 5);
    *((_QWORD *)v13 + 4) = a3;
  }
  else
  {
    v27 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 3);
    *((_QWORD *)v13 + 2) = a3;
  }
  ExReInitializeRundownProtectionCacheAware(v27);
  if ( v3 == 1 )
  {
    if ( (unsigned __int8)RssFindOrCreateAdapter(
                            (_DWORD)a3,
                            0,
                            (_DWORD)v13,
                            (unsigned int)&v42,
                            *((_QWORD *)v13 + 7),
                            (__int64)v36) )
      ++v13[12];
  }
  else
  {
    v28 = 0;
    if ( v7[1] )
    {
      do
      {
        v29 = &v42;
        v30 = (char *)v7 + v28 * v7[3] + v7[2];
        if ( *((_DWORD *)v30 + 1) )
          LODWORD(v29) = 0;
        if ( (unsigned __int8)RssFindOrCreateAdapter(
                                (_DWORD)a3,
                                (_DWORD)v30,
                                (_DWORD)v13,
                                (_DWORD)v29,
                                *((_QWORD *)v13 + 7) + 16LL * v13[12],
                                (__int64)v36) )
          ++v13[12];
        ++v28;
      }
      while ( v28 < v7[1] );
      v5 = v38;
    }
  }
  v13[32] |= 0x18u;
  RssQueueBindingWorkItemUnderLock((__int64)v13);
  v31 = (_QWORD *)qword_1C0203CA8;
  if ( *(PVOID **)qword_1C0203CA8 != &RssBindingList )
    __fastfail(3u);
  *(_QWORD *)v13 = &RssBindingList;
  *((_QWORD *)v13 + 1) = v31;
  *v31 = v13;
  qword_1C0203CA8 = (__int64)v13;
LABEL_52:
  if ( dword_1C0200D24 == 1 && (byte_1C0208D86 & 0x20) != 0 )
  {
    *(_QWORD *)&v40.Data1 = RssGroupStartingIndex;
    *(_DWORD *)&v40.Data4[4] = 0;
    *(_DWORD *)v40.Data4 = v5;
    LOWORD(Timeout) = a1;
    McTemplateK0qh_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &RSS_BINDING_BIND_COMPLETE,
      &v40,
      v5,
      (__int64)Timeout);
  }
  v13 = 0LL;
LABEL_64:
  KeReleaseMutex(&RssBindingListMutex, 0);
  if ( v36[0] )
  {
    RssUpdateActiveProcessorCount(a3);
    RssQueueResetInitialState();
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0x67737352u);
  if ( v13 )
  {
    v32 = (void *)*((_QWORD *)v13 + 7);
    if ( v32 )
      ExFreePoolWithTag(v32, 0x42737352u);
    v33 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 5);
    if ( v33 )
      ExFreeCacheAwareRundownProtection(v33);
    v34 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 3);
    if ( v34 )
      ExFreeCacheAwareRundownProtection(v34);
    ExFreePoolWithTag(v13, 0x42737352u);
  }
}
