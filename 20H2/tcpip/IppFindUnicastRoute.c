/*
 * XREFs of IppFindUnicastRoute @ 0x1C0090B64
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C0037FF0 (IpGetAllRouteParameters.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0156E10 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C016422C (IppAddOrDeletePersistentRoutes.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C0090BFC (IppFindUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppFindUnicastRoute(int a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  int v7; // edi
  unsigned int UnicastRouteUnderLock; // ebx
  unsigned int v13[10]; // [rsp+30h] [rbp-28h] BYREF
  KIRQL v14; // [rsp+70h] [rbp+18h] BYREF

  v13[0] = 0;
  v6 = a3 + 192;
  v7 = a3;
  v14 = 0;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a3 + 192), v13, &v14);
  UnicastRouteUnderLock = IppFindUnicastRouteUnderLock(a1, a2, v7, a4, a5, a6);
  RtlReleaseScalableReadLock(v6, v13[0], v14);
  return UnicastRouteUnderLock;
}
