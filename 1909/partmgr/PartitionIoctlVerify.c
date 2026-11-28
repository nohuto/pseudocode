/*
 * XREFs of PartitionIoctlVerify @ 0x1C000D1F8
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00029A0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmEnumerateOverlaps @ 0x1C0004654 (PmEnumerateOverlaps.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PartitionIoctlVerify(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v6; // rbp
  __int64 v7; // r14
  KIRQL v8; // bl
  _QWORD v9[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(v9, 0, 0x20uLL);
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x10u )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(_QWORD *)(a2 + 24);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v6 + 24) + 112LL));
    v4 = PmEnumerateOverlaps(
           (_QWORD **)(v6 + 312),
           *(_QWORD *)v7,
           *(unsigned int *)(v7 + 8),
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)v9);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v6 + 24) + 112LL), v8);
    if ( v4 >= 0 )
    {
      if ( LODWORD(v9[2]) == 1 )
      {
        *(_QWORD *)v7 = v9[3];
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 16), (PIRP)a2);
      }
      v4 = -1073741637;
    }
  }
  else
  {
    v4 = -1073741820;
  }
  *(_DWORD *)(a2 + 48) = v4;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v4;
}
