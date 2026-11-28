/*
 * XREFs of RssControlAddInterface @ 0x1C02113E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qq @ 0x1C00F20AC (McTemplateK0qq.c)
 *     _TlgWrite @ 0x1C00FA74C (_TlgWrite.c)
 *     McTemplateK0qqq @ 0x1C013DAB4 (McTemplateK0qqq.c)
 *     McTemplateK0qh @ 0x1C01A13B8 (McTemplateK0qh.c)
 *     McTemplateK0qhq @ 0x1C01A1428 (McTemplateK0qhq.c)
 *     RssTraceBindingActivityStart @ 0x1C01A1754 (RssTraceBindingActivityStart.c)
 *     RssTraceBindingActivityStop @ 0x1C01A17C4 (RssTraceBindingActivityStop.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0208724 (RssQueueBindingWorkItemUnderLock.c)
 *     RssFindOrCreateAdapter @ 0x1C021207C (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C0212AB4 (RssQueryInterfacePortInformation.c)
 *     RssQueryPortIndex @ 0x1C0212D24 (RssQueryPortIndex.c)
 *     RssQueryPortRssInfo @ 0x1C0212F08 (RssQueryPortRssInfo.c)
 *     RssUpdateActiveProcessorCount @ 0x1C02136F8 (RssUpdateActiveProcessorCount.c)
 *     RssQueueResetInitialState @ 0x1C02340C0 (RssQueueResetInitialState.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, void *a3)
{
  unsigned int v3; // r14d
  unsigned int v5; // edi
  _DWORD *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  PVOID *v11; // rax
  PVOID *v12; // rbx
  unsigned int *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const GUID *v18; // r9
  int v19; // eax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v20; // rcx
  char *PoolWithTag; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  unsigned int v25; // r14d
  _BYTE *v26; // r9
  char *v27; // rdx
  _QWORD *v28; // rax
  void *v29; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v30; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v31; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-99h]
  _BYTE v33[4]; // [rsp+30h] [rbp-89h] BYREF
  unsigned int v34; // [rsp+34h] [rbp-85h] BYREF
  int v35; // [rsp+38h] [rbp-81h] BYREF
  unsigned int v36; // [rsp+3Ch] [rbp-7Dh] BYREF
  GUID Activity; // [rsp+40h] [rbp-79h] BYREF
  GUID v38; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v39[4]; // [rsp+60h] [rbp-59h] BYREF
  int v40; // [rsp+64h] [rbp-55h]
  _BYTE v41[32]; // [rsp+80h] [rbp-39h] BYREF
  int *v42; // [rsp+A0h] [rbp-19h]
  __int64 v43; // [rsp+A8h] [rbp-11h]
  GUID *v44; // [rsp+B0h] [rbp-9h]
  __int64 v45; // [rsp+B8h] [rbp-1h]
  int *v46; // [rsp+C0h] [rbp+7h]
  __int64 v47; // [rsp+C8h] [rbp+Fh]

  v3 = 0;
  v35 = a2;
  *(_QWORD *)&v38.Data1 = 0LL;
  v5 = a2;
  v33[0] = 0;
  v7 = 0LL;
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
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
      {
        *(_QWORD *)v38.Data4 = v5;
        *(_QWORD *)&v38.Data1 = RssGroupStartingIndex;
        McTemplateK0qhq(&MICROSOFT_TCPIP_PROVIDER_Context, v8, &v38, v5, a1, 1);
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
      goto LABEL_53;
    }
  }
  v13 = 0LL;
  RssTraceBindingActivityStart(v5, v8, v9, v10);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
  {
    *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
    *(_DWORD *)&Activity.Data4[4] = 0;
    *(_DWORD *)Activity.Data4 = v5;
    McTemplateK0qhq(&MICROSOFT_TCPIP_PROVIDER_Context, v14, &Activity, v5, a1, 1);
  }
  v36 = v5;
  RssQueryPortIndex(a3, 0LL, &v36);
  LOBYTE(v15) = 1;
  if ( (int)RssQueryPortRssInfo(a3, 0LL, v36, v15, v39) >= 0 )
    v3 = ((v40 & 0x10000000) != 0) + 1;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x100000) != 0 )
  {
    *(_DWORD *)&Activity.Data4[4] = 0;
    *(_DWORD *)Activity.Data4 = v5;
    *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
    McTemplateK0qq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_CAPABILITY, &Activity, v5, v3);
  }
  if ( !v3 )
    goto LABEL_64;
  if ( v3 != 2 )
  {
    v34 = 1;
    goto LABEL_26;
  }
  v19 = RssQueryInterfacePortInformation(a3, v5, &v38);
  v7 = *(_DWORD **)&v38.Data1;
  if ( v19 < 0 )
  {
LABEL_64:
    RssTraceBindingActivityStop(v5, v16, v17, (__int64)v18);
    goto LABEL_65;
  }
  v34 = *(_DWORD *)(*(_QWORD *)&v38.Data1 + 4LL);
LABEL_26:
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x42737352u);
  v17 = 0LL;
  v13 = (unsigned int *)PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
    {
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      *(_DWORD *)Activity.Data4 = v5;
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_FAILURE,
        &Activity,
        v5,
        0,
        0xC0000017);
      v17 = 0LL;
    }
    if ( hProvider > 5u )
    {
      v16 = 0x200000000000LL;
      if ( (qword_1C01E18A0 & 0x200000000000LL) != 0 && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
      {
        v35 = -1073741801;
        v44 = &v38;
        v34 = v5;
        v46 = &v35;
        v38.Data1 = 0;
        v42 = (int *)&v34;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B7222, 0LL, v18, 5u, (EVENT_DATA_DESCRIPTOR *)v41);
      }
    }
    goto LABEL_64;
  }
  *((_DWORD *)PoolWithTag + 32) = 0;
  *((_DWORD *)PoolWithTag + 12) = 0;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  *((_DWORD *)PoolWithTag + 33) = 1;
  KeInitializeMutex((PRKMUTEX)(PoolWithTag + 64), 1u);
  *((_QWORD *)v13 + 7) = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v34, 0x42737352u);
  *((_QWORD *)v13 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
  v17 = 0LL;
  *((_QWORD *)v13 + 3) = CacheAwareRundownProtection;
  if ( !*((_QWORD *)v13 + 7)
    || (v23 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 5)) == 0LL
    || !CacheAwareRundownProtection )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
    {
      *(_DWORD *)&Activity.Data4[4] = 0;
      *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
      *(_DWORD *)Activity.Data4 = v5;
      McTemplateK0qqq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &RSS_FAILURE,
        &Activity,
        v5,
        0,
        0xC0000017);
      v17 = 0LL;
    }
    if ( hProvider > 5u )
    {
      v16 = 0x200000000000LL;
      if ( (qword_1C01E18A0 & 0x200000000000LL) != 0 && (qword_1C01E18A8 & 0x200000000000LL) == qword_1C01E18A8 )
      {
        v34 = -1073741801;
        v44 = &v38;
        v35 = v5;
        v46 = (int *)&v34;
        v38.Data1 = 0;
        v42 = &v35;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01B7265, 0LL, v18, 5u, (EVENT_DATA_DESCRIPTOR *)v41);
      }
    }
    goto LABEL_64;
  }
  ExWaitForRundownProtectionReleaseCacheAware(v23);
  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v13 + 3));
  v13[13] = v5;
  if ( a1 == 2 )
  {
    v24 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 5);
    *((_QWORD *)v13 + 4) = a3;
  }
  else
  {
    v24 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 3);
    *((_QWORD *)v13 + 2) = a3;
  }
  ExReInitializeRundownProtectionCacheAware(v24);
  if ( v3 == 1 )
  {
    if ( (unsigned __int8)RssFindOrCreateAdapter(
                            (_DWORD)a3,
                            0,
                            (_DWORD)v13,
                            (unsigned int)v39,
                            *((_QWORD *)v13 + 7),
                            (__int64)v33) )
      ++v13[12];
  }
  else
  {
    v25 = 0;
    if ( v7[1] )
    {
      do
      {
        v26 = v39;
        v27 = (char *)v7 + v25 * v7[3] + v7[2];
        if ( *((_DWORD *)v27 + 1) )
          LODWORD(v26) = 0;
        if ( (unsigned __int8)RssFindOrCreateAdapter(
                                (_DWORD)a3,
                                (_DWORD)v27,
                                (_DWORD)v13,
                                (_DWORD)v26,
                                *((_QWORD *)v13 + 7) + 16LL * v13[12],
                                (__int64)v33) )
          ++v13[12];
        ++v25;
      }
      while ( v25 < v7[1] );
      v5 = v35;
    }
  }
  v13[32] |= 0x18u;
  RssQueueBindingWorkItemUnderLock((__int64)v13);
  v28 = (_QWORD *)qword_1C01E4E48;
  if ( *(PVOID **)qword_1C01E4E48 != &RssBindingList )
    __fastfail(3u);
  *(_QWORD *)v13 = &RssBindingList;
  *((_QWORD *)v13 + 1) = v28;
  *v28 = v13;
  qword_1C01E4E48 = (__int64)v13;
LABEL_53:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F14 & 0x200000) != 0 )
  {
    *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
    *(_DWORD *)&Activity.Data4[4] = 0;
    *(_DWORD *)Activity.Data4 = v5;
    LOWORD(Timeout) = a1;
    McTemplateK0qh(&MICROSOFT_TCPIP_PROVIDER_Context, &RSS_BINDING_BIND_COMPLETE, &Activity, v5, (__int64)Timeout);
  }
  v13 = 0LL;
LABEL_65:
  KeReleaseMutex(&RssBindingListMutex, 0);
  if ( v33[0] )
  {
    RssUpdateActiveProcessorCount(a3);
    RssQueueResetInitialState();
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0x67737352u);
  if ( v13 )
  {
    v29 = (void *)*((_QWORD *)v13 + 7);
    if ( v29 )
      ExFreePoolWithTag(v29, 0x42737352u);
    v30 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 5);
    if ( v30 )
      ExFreeCacheAwareRundownProtection(v30);
    v31 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v13 + 3);
    if ( v31 )
      ExFreeCacheAwareRundownProtection(v31);
    ExFreePoolWithTag(v13, 0x42737352u);
  }
}
