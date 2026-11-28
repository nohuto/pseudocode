/*
 * XREFs of IppRemoveNeighborFromNSQueue @ 0x1C0085370
 * Callers:
 *     IppUninitializeNeighbor @ 0x1C0094C70 (IppUninitializeNeighbor.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 */

void __fastcall IppRemoveNeighborFromNSQueue(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rdx
  KIRQL v4; // di
  __int64 v5; // r8
  _QWORD *v6; // rcx

  v2 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
  v3 = (_QWORD *)(a1 + 120);
  v4 = v2;
  v5 = *(_QWORD *)(a1 + 120);
  if ( v5 != a1 + 120 )
  {
    if ( *(_QWORD **)(v5 + 8) != v3 || (v6 = *(_QWORD **)(a1 + 128), (_QWORD *)*v6 != v3) )
      __fastfail(3u);
    *v6 = v5;
    *(_QWORD *)(v5 + 8) = v6;
    *(_QWORD *)(a1 + 128) = a1 + 120;
    *v3 = v3;
    IppDereferenceNeighbor(a1);
  }
  KeReleaseSpinLock(&IppNSWorkItemLock, v4);
}
