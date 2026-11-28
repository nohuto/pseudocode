/*
 * XREFs of ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800E0030
 * Callers:
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800DD86C (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E350 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18042E4FC (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042E7EC (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18004596C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A380C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CMountPoint::_LocalDriveIsCoveredByNetDrive(__int64 a1, unsigned int a2)
{
  bool v2; // di
  CMountPoint *v3; // rbx
  CMountPoint *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( (int)CMountPoint::GetMountPoint(a1, a2, &v5) >= 0 )
  {
    v3 = v5;
    v2 = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v5 + 360LL))(v5) != 0;
    CMountPoint::Release(v3);
  }
  return v2;
}
