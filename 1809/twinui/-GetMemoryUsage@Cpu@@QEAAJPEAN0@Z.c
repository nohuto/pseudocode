/*
 * XREFs of ?GetMemoryUsage@Cpu@@QEAAJPEAN0@Z @ 0x180243644
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x1802378FC (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall Cpu::GetMemoryUsage(Cpu *this, double *a2, double *a3)
{
  NTSTATUS v5; // eax
  unsigned int v6; // ecx
  signed int v7; // eax
  __int64 v8; // rdx
  double v9; // xmm0_8
  double v10; // xmm0_8
  __int64 SystemInformation; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h]

  v5 = NtQuerySystemInformation(SystemMemoryUsageInformation, &SystemInformation, 0x38u, 0LL);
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
  v8 = SystemInformation;
  if ( SystemInformation )
  {
    v9 = (double)((int)SystemInformation - (int)v13);
    if ( SystemInformation - v13 < 0 )
      v9 = v9 + 1.844674407370955e19;
    *a2 = v9 * 9.313225746154785e-10;
    v10 = (double)(int)v8;
    if ( v8 < 0 )
      v10 = v10 + 1.844674407370955e19;
    *a3 = v10 * 9.313225746154785e-10;
  }
  return v6;
}
