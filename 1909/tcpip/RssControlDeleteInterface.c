/*
 * XREFs of RssControlDeleteInterface @ 0x1C02371B0
 * Callers:
 *     <none>
 * Callees:
 *     RssTraceBindingActivityStop @ 0x1C00AEE6C (RssTraceBindingActivityStop.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0qhq @ 0x1C01BB790 (McTemplateK0qhq.c)
 *     RssDeleteBinding @ 0x1C02375F0 (RssDeleteBinding.c)
 */

void __fastcall RssControlDeleteInterface(__int16 a1, int a2)
{
  char v2; // si
  __int64 v5; // rdx
  PVOID *v6; // rax
  PVOID *v7; // rbx
  PVOID **v8; // rcx
  int v9; // r9d
  GUID v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( a1 == 2 || a1 == 23 )
  {
    KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
    v6 = (PVOID *)RssBindingList;
    do
    {
      if ( v6 == &RssBindingList )
        goto LABEL_6;
      v7 = v6;
      v6 = (PVOID *)*v6;
    }
    while ( *((_DWORD *)v7 + 13) != a2 );
    if ( a1 == 2 && !v7[4] || a1 == 23 && !v7[2] )
    {
LABEL_6:
      KeReleaseMutex(&RssBindingListMutex, 0);
      return;
    }
    if ( !v7[4] || !v7[2] )
    {
      if ( v6[1] != v7 || (v8 = (PVOID **)v7[1], *v8 != v7) )
        __fastfail(3u);
      *v8 = v6;
      v2 = 1;
      v6[1] = v8;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB6 & 0x10) != 0 )
    {
      v9 = *((_DWORD *)v7 + 13);
      *(_DWORD *)&v10.Data4[4] = 0;
      *(_QWORD *)&v10.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v10.Data4 = v9;
      McTemplateK0qhq((struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context, v5, &v10, v9, a1, 0);
    }
    KeReleaseMutex(&RssBindingListMutex, 0);
    if ( a1 == 2 )
    {
      ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[5]);
      v7[4] = 0LL;
    }
    else
    {
      ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v7[3]);
      v7[2] = 0LL;
    }
    if ( v2 )
    {
      RssTraceBindingActivityStop(*((unsigned int *)v7 + 13));
      RssDeleteBinding(v7);
    }
  }
}
