/*
 * XREFs of ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x18024EB6C
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x180281FF0 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x180282130 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::IsCompressible(CMountPoint *this)
{
  return ((*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 592LL))(this) >> 13) & 1;
}
