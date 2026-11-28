/*
 * XREFs of ?GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z @ 0x18024EDD8
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x180048D50 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x18025A150 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCpuSpeed(
        GamingOverlayExperienceManager *this,
        long double *currentCpuGhz)
{
  signed int dwNumberOfProcessors; // edi
  __int64 v5; // rbp
  _PROCESSOR_POWER_INFORMATION *Myfirst; // r14
  NTSTATUS v7; // eax
  unsigned int v8; // esi
  int *p_CurrentMhz; // rcx
  int v10; // eax
  double v11; // xmm1_8
  std::vector<_PROCESSOR_POWER_INFORMATION> powerInformation; // [rsp+30h] [rbp-58h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  if ( !currentCpuGhz )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6A3u,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      -2147467261);
    return 2147500035LL;
  }
  *currentCpuGhz = 0.0;
  GetSystemInfo(&SystemInfo);
  dwNumberOfProcessors = SystemInfo.dwNumberOfProcessors;
  if ( SystemInfo.dwNumberOfProcessors )
  {
    memset(&powerInformation, 0, sizeof(powerInformation));
    v5 = SystemInfo.dwNumberOfProcessors;
    std::vector<_PROCESSOR_POWER_INFORMATION>::resize(&powerInformation, SystemInfo.dwNumberOfProcessors);
    Myfirst = powerInformation._Myfirst;
    v7 = CallNtPowerInformation(
           ProcessorInformation,
           0LL,
           0,
           powerInformation._Myfirst,
           24 * ((LODWORD(powerInformation._Mylast) - LODWORD(powerInformation._Myfirst)) / 24));
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x6B1u,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v7);
      std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&powerInformation);
      return v8;
    }
    if ( dwNumberOfProcessors )
    {
      p_CurrentMhz = (int *)&Myfirst->CurrentMhz;
      do
      {
        v10 = *p_CurrentMhz;
        p_CurrentMhz += 6;
        v11 = (double)v10 / 1000.0 + *currentCpuGhz;
        *currentCpuGhz = v11;
        --v5;
      }
      while ( v5 );
    }
    else
    {
      v11 = *currentCpuGhz;
    }
    *currentCpuGhz = v11 / (double)dwNumberOfProcessors;
    std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)&powerInformation);
  }
  return 0LL;
}
