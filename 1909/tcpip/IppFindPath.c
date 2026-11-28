/*
 * XREFs of IppFindPath @ 0x1C0094B04
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C002D440 (IppSendDatagramsCommon.c)
 *     IpInvalidatePathCachedInformation @ 0x1C017AE78 (IpInvalidatePathCachedInformation.c)
 *     IppRedirectPath @ 0x1C018B530 (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01A4568 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01A9C50 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     IppFindPathUnderLock @ 0x1C0094C10 (IppFindPathUnderLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 */

__int64 __fastcall IppFindPath(__int64 a1, unsigned int *a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  int v11; // edi
  unsigned int v12; // r15d
  __int64 PathUnderLock; // rax
  __int64 v14; // r8
  __int64 v15; // rbx
  char v17; // [rsp+70h] [rbp+8h]
  unsigned int v18; // [rsp+78h] [rbp+10h]

  v6 = *(_QWORD *)(a1 + 40);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v12 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL)) | 0x80000000;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 768));
  PathUnderLock = IppFindPathUnderLock(a1, v12, a3, a4, a5, a6, v11);
  LOBYTE(v14) = v17;
  v15 = PathUnderLock;
  RtlReleaseScalableReadLock(a1 + 768, v18, v14);
  if ( a2 )
    *a2 = v12;
  return v15;
}
