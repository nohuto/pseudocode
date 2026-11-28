/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1C0162088
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0008220 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C000B73C (WfpAleAuthorizeReceive.c)
 *     WfpAleAuthorizeAccept @ 0x1C00B39B0 (WfpAleAuthorizeAccept.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C01621C0 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C0162680 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C016C680 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C00651C4 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *a1, __int64 *a2)
{
  _DWORD *v2; // r8
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  ULONG_PTR v8; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v10; // al
  __int64 v11; // r11
  __int64 v12; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  KIRQL v15; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+10h] BYREF
  ULONG_PTR *p_Signature; // [rsp+80h] [rbp+18h]

  v2 = endpointHandleTable;
  memset(&Context, 0, sizeof(Context));
  v5 = 0LL;
  *a2 = 0LL;
  v6 = 0LL;
  v7 = 384LL * ((unsigned int)a1 & (*v2 - 1));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)&v2[(unsigned __int64)v7 / 4 + 16], (int *)&v16, &v15);
  v8 = (ULONG_PTR)a1;
  if ( !a1 )
    v8 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v7 + 384), v8, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v7 + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == a1 )
    {
      p_Signature = &i[-18].Signature;
      v10 = WfpAleIncrementWaitRefEx((__int64)p_Signature, 1);
      v6 = v11 & -(__int64)(v10 != 0);
      break;
    }
  }
  RtlReleaseScalableReadLock((__int64)endpointHandleTable + v7 + 64, v16, v15);
  if ( !v6 )
    return WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleAcquireEndpoint", -1073741275);
  *a2 = v6;
  return v5;
}
