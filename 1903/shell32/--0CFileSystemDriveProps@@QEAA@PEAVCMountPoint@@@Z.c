/*
 * XREFs of ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z @ 0x180281224
 * Callers:
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802818F0 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x1802819B0 (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     <none>
 */

CFileSystemDriveProps *__fastcall CFileSystemDriveProps::CFileSystemDriveProps(
        CFileSystemDriveProps *this,
        struct CMountPoint *a2)
{
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CFileSystemDriveProps::`vftable';
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 3) = a2;
  if ( a2 )
    _InterlockedIncrement((volatile signed __int32 *)a2 + 12);
  *((_QWORD *)this + 4) = 0LL;
  return this;
}
