/*
 * XREFs of RssControlAddInterface @ 0x1C02289F0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x1C00BE320 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 *     RssTraceBindingActivityStop @ 0x1C00BE3F0 (RssTraceBindingActivityStop.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EtwEx_tidActivityInfo @ 0x1C013617C (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qq @ 0x1C01372E4 (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C016FA70 (McTemplateK0qqq.c)
 *     McTemplateK0qh @ 0x1C01B84E0 (McTemplateK0qh.c)
 *     McTemplateK0qhq @ 0x1C01B8550 (McTemplateK0qhq.c)
 *     RssQueueBindingWorkItemUnderLock @ 0x1C0227974 (RssQueueBindingWorkItemUnderLock.c)
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C0228DA4 (RssQueryPortRssInfo.c)
 *     RssQueryPortIndex @ 0x1C0228ED0 (RssQueryPortIndex.c)
 *     RssQueryInterfacePortInformation @ 0x1C0233714 (RssQueryInterfacePortInformation.c)
 *     RssUpdateActiveProcessorCount @ 0x1C0233F00 (RssUpdateActiveProcessorCount.c)
 *     RssQueueResetInitialState @ 0x1C0255FA4 (RssQueueResetInitialState.c)
 */

void __fastcall RssControlAddInterface(__int16 a1, unsigned int a2, __int64 a3)
{
  __int16 v5; // r15
  _DWORD *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r9
  PVOID *v9; // rax
  PVOID *v10; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  unsigned int *v12; // rbx
  __int64 v13; // r9
  unsigned int v14; // r15d
  char *PoolWithTag; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v17; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v18; // rcx
  _QWORD *v19; // rax
  const GUID *v20; // r8
  const GUID *v21; // r9
  unsigned int i; // r15d
  _BYTE *v23; // r9
  __int64 v24; // rdx
  const GUID *v25; // r8
  const GUID *v26; // r9
  void *v27; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v28; // rcx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v29; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-E0h]
  _BYTE v31[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v32; // [rsp+32h] [rbp-CEh]
  unsigned int v33; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v34; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD *v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v38; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+54h] [rbp-ACh] BYREF
  int v40; // [rsp+58h] [rbp-A8h] BYREF
  GUID v41; // [rsp+60h] [rbp-A0h] BYREF
  GUID v42; // [rsp+70h] [rbp-90h] BYREF
  GUID v43; // [rsp+80h] [rbp-80h] BYREF
  GUID Activity; // [rsp+90h] [rbp-70h] BYREF
  GUID v45; // [rsp+A0h] [rbp-60h] BYREF
  GUID v46; // [rsp+B0h] [rbp-50h] BYREF
  GUID v47; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v48[4]; // [rsp+D0h] [rbp-30h] BYREF
  int v49; // [rsp+D4h] [rbp-2Ch]
  char v50[32]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  int *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  int *v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+138h] [rbp+38h]
  char v57[32]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int *v58; // [rsp+160h] [rbp+60h]
  __int64 v59; // [rsp+168h] [rbp+68h]
  int *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  int *v62; // [rsp+180h] [rbp+80h]
  __int64 v63; // [rsp+188h] [rbp+88h]

  v32 = a1;
  v35 = 0LL;
  v31[0] = 0;
  v5 = a1;
  v6 = 0LL;
  if ( a1 != 2 && a1 != 23 )
    return;
  KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
  v9 = (PVOID *)RssBindingList;
  do
  {
    if ( v9 == &RssBindingList )
    {
      v12 = 0LL;
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        *(_QWORD *)&v42.Data1 = RssGroupStartingIndex;
        *(_QWORD *)v42.Data4 = a2;
        LODWORD(Timeout) = 8;
        EtwEx_tidActivityInfo((__int64)&RssBindingList, &ActivityStart, &v42, v8, (__int64)Timeout);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
      {
        *(_QWORD *)v43.Data4 = a2;
        *(_QWORD *)&v43.Data1 = RssGroupStartingIndex;
        McTemplateK0qhq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v7, &v43, a2, v5, 1);
      }
      v34 = a2;
      RssQueryPortIndex(a3, 0LL, &v34);
      LOBYTE(v13) = 1;
      if ( (int)RssQueryPortRssInfo(a3, 0LL, v34, v13, v48) < 0 )
        v14 = 0;
      else
        v14 = ((v49 & 0x10000000) != 0) + 1;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
      {
        *(_QWORD *)&Activity.Data1 = RssGroupStartingIndex;
        *(_DWORD *)&Activity.Data4[4] = 0;
        *(_DWORD *)Activity.Data4 = a2;
        McTemplateK0qq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &RSS_BINDING_CAPABILITY,
          &Activity,
          a2,
          v14);
      }
      if ( v14 )
      {
        if ( v14 != 2 )
        {
          v6 = v35;
          v33 = 1;
          goto LABEL_35;
        }
        if ( (int)RssQueryInterfacePortInformation(a3, a2, &v35) >= 0 )
        {
          v6 = v35;
          v33 = v35[1];
LABEL_35:
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x42737352u);
          v12 = (unsigned int *)PoolWithTag;
          if ( PoolWithTag )
          {
            *((_DWORD *)PoolWithTag + 32) = 0;
            *((_DWORD *)PoolWithTag + 12) = 0;
            *((_QWORD *)PoolWithTag + 4) = 0LL;
            *((_QWORD *)PoolWithTag + 2) = 0LL;
            *((_DWORD *)PoolWithTag + 33) = 1;
            KeInitializeMutex((PRKMUTEX)(PoolWithTag + 64), 1u);
            *((_QWORD *)v12 + 7) = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v33, 0x42737352u);
            *((_QWORD *)v12 + 5) = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
            CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x42737352u);
            *((_QWORD *)v12 + 3) = CacheAwareRundownProtection;
            if ( *((_QWORD *)v12 + 7) )
            {
              v17 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 5);
              if ( v17 )
              {
                if ( CacheAwareRundownProtection )
                {
                  ExWaitForRundownProtectionReleaseCacheAware(v17);
                  ExWaitForRundownProtectionReleaseCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v12 + 3));
                  v12[13] = a2;
                  if ( v32 == 2 )
                  {
                    v18 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 5);
                    *((_QWORD *)v12 + 4) = a3;
                  }
                  else
                  {
                    v18 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 3);
                    *((_QWORD *)v12 + 2) = a3;
                  }
                  ExReInitializeRundownProtectionCacheAware(v18);
                  if ( v14 == 1 )
                  {
                    if ( RssFindOrCreateAdapter(a3, 0LL, (__int64)v12, v48, *((_QWORD *)v12 + 7), v31) )
                      ++v12[12];
                  }
                  else
                  {
                    for ( i = 0; i < v6[1]; ++i )
                    {
                      v23 = v48;
                      v24 = (__int64)v6 + i * v6[3] + v6[2];
                      if ( *(_DWORD *)(v24 + 4) )
                        v23 = 0LL;
                      if ( RssFindOrCreateAdapter(
                             a3,
                             v24,
                             (__int64)v12,
                             v23,
                             *((_QWORD *)v12 + 7) + 16LL * v12[12],
                             v31) )
                      {
                        ++v12[12];
                      }
                    }
                  }
                  v12[32] |= 0x18u;
                  RssQueueBindingWorkItemUnderLock((__int64)v12);
                  v19 = (_QWORD *)qword_1C0201BB8;
                  if ( *(PVOID **)qword_1C0201BB8 != &RssBindingList )
                    __fastfail(3u);
                  v5 = v32;
                  *(_QWORD *)v12 = &RssBindingList;
                  *((_QWORD *)v12 + 1) = v19;
                  *v19 = v12;
                  qword_1C0201BB8 = (__int64)v12;
                  goto LABEL_12;
                }
              }
            }
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
            {
              *(_DWORD *)&v47.Data4[4] = 0;
              *(_DWORD *)v47.Data4 = a2;
              *(_QWORD *)&v47.Data1 = RssGroupStartingIndex;
              McTemplateK0qqq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_FAILURE,
                &v47,
                a2,
                0,
                0xC0000017);
            }
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
            {
              v38 = a2;
              v60 = &v39;
              v39 = (int)v26;
              v62 = &v40;
              v40 = -1073741801;
              v58 = &v38;
              v59 = 4LL;
              v61 = 4LL;
              v63 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0C45, v25, v26, 5u, (EVENT_DATA_DESCRIPTOR *)v57);
            }
          }
          else
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
            {
              *(_DWORD *)&v45.Data4[4] = 0;
              *(_DWORD *)v45.Data4 = a2;
              *(_QWORD *)&v45.Data1 = RssGroupStartingIndex;
              McTemplateK0qqq(
                (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                &RSS_FAILURE,
                &v45,
                a2,
                0,
                0xC0000017);
            }
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
            {
              v33 = a2;
              v53 = &v36;
              v36 = (int)v21;
              v55 = &v37;
              v37 = -1073741801;
              v51 = &v33;
              v52 = 4LL;
              v54 = 4LL;
              v56 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01D0C88, v20, v21, 5u, (EVENT_DATA_DESCRIPTOR *)v50);
            }
          }
LABEL_48:
          RssTraceBindingActivityStop(a2);
          goto LABEL_16;
        }
      }
      v6 = v35;
      goto LABEL_48;
    }
    v10 = v9;
    v9 = (PVOID *)*v9;
  }
  while ( *((_DWORD *)v10 + 13) != a2 );
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x10) != 0 )
  {
    *(_QWORD *)v41.Data4 = a2;
    *(_QWORD *)&v41.Data1 = RssGroupStartingIndex;
    McTemplateK0qhq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v7, &v41, a2, v5, 1);
  }
  if ( v5 == 2 )
  {
    v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v10[5];
    v10[4] = (PVOID)a3;
  }
  else
  {
    v11 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v10[3];
    v10[2] = (PVOID)a3;
  }
  ExReInitializeRundownProtectionCacheAware(v11);
LABEL_12:
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F36 & 0x20) != 0 )
  {
    *(_QWORD *)&v46.Data1 = RssGroupStartingIndex;
    *(_QWORD *)v46.Data4 = a2;
    LOWORD(Timeout) = v5;
    McTemplateK0qh(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &RSS_BINDING_BIND_COMPLETE,
      &v46,
      a2,
      (__int64)Timeout);
  }
  v12 = 0LL;
LABEL_16:
  KeReleaseMutex(&RssBindingListMutex, 0);
  if ( v31[0] )
  {
    RssUpdateActiveProcessorCount(a3);
    RssQueueResetInitialState();
  }
  if ( v6 )
    ExFreePoolWithTag(v6, 0x67737352u);
  if ( v12 )
  {
    v27 = (void *)*((_QWORD *)v12 + 7);
    if ( v27 )
      ExFreePoolWithTag(v27, 0x42737352u);
    v28 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 5);
    if ( v28 )
      ExFreeCacheAwareRundownProtection(v28);
    v29 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)*((_QWORD *)v12 + 3);
    if ( v29 )
      ExFreeCacheAwareRundownProtection(v29);
    ExFreePoolWithTag(v12, 0x42737352u);
  }
}
