/*
 * XREFs of WfpAleAcquireEndpoint @ 0x1C00813C4
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C0012860 (WfpAleAuthorizeAccept.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C00190A0 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleAuthorizeReceive @ 0x1C001AC50 (WfpAleAuthorizeReceive.c)
 *     WfpAleAcquireEndpointContextFromHandle @ 0x1C0081390 (WfpAleAcquireEndpointContextFromHandle.c)
 *     WfpAleEdgeTraversalQuery @ 0x1C01350F0 (WfpAleEdgeTraversalQuery.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x1C01408C0 (WfpAleProcessEndpointPropertiesQuery.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0055DF4 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0056898 (RtlReleaseScalableReadLock.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CCD0 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleAcquireEndpoint(_LIST_ENTRY *a1, __int64 *a2)
{
  KSPIN_LOCK *v2; // r8
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rsi
  ULONG_PTR v9; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  char v11; // al
  __int64 v12; // r11
  __int64 v13; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF
  KIRQL v16; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+10h] BYREF
  ULONG_PTR *p_Signature; // [rsp+80h] [rbp+18h]

  v2 = (KSPIN_LOCK *)endpointHandleTable;
  v4 = 0LL;
  memset(&Context, 0, sizeof(Context));
  v6 = (unsigned int)a1 & (*(_DWORD *)endpointHandleTable - 1);
  *a2 = 0LL;
  v16 = 0;
  v7 = 0LL;
  v17 = 0;
  v8 = 384 * v6;
  RtlAcquireScalableReadLock(&v2[48 * v6 + 8], &v17, &v16);
  v9 = (ULONG_PTR)a1;
  if ( !a1 )
    v9 = -1LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v8 + 384), v9, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v8 + 384), &Context) )
  {
    if ( i[1].Linkage.Flink == a1 )
    {
      p_Signature = &i[-18].Signature;
      v11 = WfpAleIncrementWaitRefEx((__int64)p_Signature, 1);
      v7 = v12 & -(__int64)(v11 != 0);
      break;
    }
  }
  RtlReleaseScalableReadLock((__int64)endpointHandleTable + v8 + 64, v17, v16);
  if ( !v7 )
    return WfpReportSysErrorAsNtStatus(v13, (int)"WfpAleAcquireEndpoint", -1073741275);
  *a2 = v7;
  return v4;
}
