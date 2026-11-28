/*
 * XREFs of ?GetClusterSize@CMountPoint@@QEAAKXZ @ 0x1802001F8
 * Callers:
 *     PathGetClusterSize @ 0x180201008 (PathGetClusterSize.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::GetClusterSize(CMountPoint *this)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rax
  DWORD SectorsPerCluster; // [rsp+30h] [rbp-28h] BYREF
  DWORD BytesPerSector; // [rsp+34h] [rbp-24h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+38h] [rbp-20h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = 512;
  v2 = (const WCHAR *)(*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 568LL))(this);
  if ( GetDiskFreeSpaceW(v2, &SectorsPerCluster, &BytesPerSector, &NumberOfFreeClusters, &TotalNumberOfClusters) )
    return BytesPerSector * SectorsPerCluster;
  return v1;
}
