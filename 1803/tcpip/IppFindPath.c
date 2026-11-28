/*
 * XREFs of IppFindPath @ 0x1C014DDD0
 * Callers:
 *     IpInvalidatePathCachedInformation @ 0x1C014C73C (IpInvalidatePathCachedInformation.c)
 *     IppRedirectPath @ 0x1C0162C5C (IppRedirectPath.c)
 *     Ipv4GetAllPathParameters @ 0x1C017D470 (Ipv4GetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017DCE0 (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C0186150 (Ipv6GetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0186954 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0030DC8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C008649C (RtlAcquireScalableReadLock.c)
 *     IppFindPathUnderLock @ 0x1C014DEAC (IppFindPathUnderLock.c)
 */

__int64 __fastcall IppFindPath(__int64 a1, unsigned int *a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  int v11; // edi
  unsigned int v12; // r15d
  __int64 PathUnderLock; // rbx
  KIRQL v15; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 40);
  v11 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  v12 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL)) | 0x80000000;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 768), &v16, &v15);
  PathUnderLock = IppFindPathUnderLock(a1, v12, a3, a4, a5, a6, v11);
  RtlReleaseScalableReadLock(a1 + 768, v16, v15);
  if ( a2 )
    *a2 = v12;
  return PathUnderLock;
}
