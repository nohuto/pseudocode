/*
 * XREFs of IppRemoveNeighborFromNSQueue @ 0x1C007FCE0
 * Callers:
 *     IppUninitializeNeighbor @ 0x1C007FB38 (IppUninitializeNeighbor.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 */

void __fastcall IppRemoveNeighborFromNSQueue(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rdx
  KIRQL v4; // di
  __int64 v5; // r8
  _QWORD *v6; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
  v3 = (_QWORD *)(a1 + 184);
  v4 = v2;
  v5 = *(_QWORD *)(a1 + 184);
  if ( v5 != a1 + 184 )
  {
    if ( *(_QWORD **)(v5 + 8) != v3 || (v6 = *(_QWORD **)(a1 + 192), (_QWORD *)*v6 != v3) )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    *(_QWORD *)(a1 + 192) = a1 + 184;
    *v3 = v3;
    IppDereferenceNeighbor(a1);
  }
  KeReleaseSpinLock(&IppNSWorkItemLock, v4);
}
