/*
 * XREFs of ?GetMemoryUsage@Cpu@@QEAAJPEAN0@Z @ 0x18025DC34
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall Cpu::GetMemoryUsage(Cpu *this, long double *inUse, long double *total)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ecx
  signed int v7; // eax
  signed __int64 TotalPhysicalBytes; // rdx
  double v9; // xmm0_8
  double v10; // xmm0_8
  _SYSTEM_MEMORY_USAGE_INFORMATION MemInfo; // [rsp+20h] [rbp-48h] BYREF

  v5 = NtQuerySystemInformation(SystemMemoryUsageInformation, &MemInfo, 0x38u, 0LL);
  if ( v5 )
  {
    v7 = RtlNtStatusToDosError(v5);
    v6 = 0;
    if ( v7 )
    {
      if ( v7 > 0 )
        v6 = (unsigned __int16)v7 | 0x80070000;
      else
        v6 = v7;
    }
  }
  else
  {
    v6 = 0;
  }
  TotalPhysicalBytes = MemInfo.TotalPhysicalBytes;
  if ( MemInfo.TotalPhysicalBytes )
  {
    v9 = (double)(LODWORD(MemInfo.TotalPhysicalBytes) - LODWORD(MemInfo.AvailableBytes));
    if ( (__int64)(MemInfo.TotalPhysicalBytes - MemInfo.AvailableBytes) < 0 )
      v9 = v9 + 1.844674407370955e19;
    *inUse = v9 * 9.313225746154785e-10;
    v10 = (double)(int)TotalPhysicalBytes;
    if ( TotalPhysicalBytes < 0 )
      v10 = v10 + 1.844674407370955e19;
    *total = v10 * 9.313225746154785e-10;
  }
  return v6;
}
