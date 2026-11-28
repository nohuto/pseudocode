/*
 * XREFs of sub_180275DF4 @ 0x180275DF4
 * Callers:
 *     sub_180276DAC @ 0x180276DAC (sub_180276DAC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180275DF4(__int64 a1)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rax
  DWORD SectorsPerCluster; // [rsp+30h] [rbp-28h] BYREF
  DWORD BytesPerSector; // [rsp+34h] [rbp-24h] BYREF
  DWORD TotalNumberOfClusters; // [rsp+38h] [rbp-20h] BYREF
  DWORD NumberOfFreeClusters; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = 512;
  v2 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 568LL))(a1);
  if ( GetDiskFreeSpaceW(v2, &SectorsPerCluster, &BytesPerSector, &NumberOfFreeClusters, &TotalNumberOfClusters) )
    return BytesPerSector * SectorsPerCluster;
  return v1;
}
