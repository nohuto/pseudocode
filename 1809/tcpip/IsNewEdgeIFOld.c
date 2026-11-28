/*
 * XREFs of IsNewEdgeIFOld @ 0x1C00E3880
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013FE0 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     AleEdgeIFsLookupCachedActionOld @ 0x1C00E43F8 (AleEdgeIFsLookupCachedActionOld.c)
 */

_BOOL8 __fastcall IsNewEdgeIFOld(__int64 a1, int a2, __int64 a3)
{
  char v6; // [rsp+50h] [rbp+18h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF

  return (unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a3 + 72), &v7)
      && !(unsigned __int8)AleEdgeIFsLookupCachedActionOld(a2 + 272, a2, *(_QWORD *)(a1 + 16), 1, v7, (__int64)&v6);
}
