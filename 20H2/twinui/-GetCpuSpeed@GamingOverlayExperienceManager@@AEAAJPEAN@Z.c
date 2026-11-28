/*
 * XREFs of ?GetCpuSpeed@GamingOverlayExperienceManager@@AEAAJPEAN@Z @ 0x180229AA0
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x18022DCC0 (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009CD64 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ?resize@?$vector@U_PROCESSOR_POWER_INFORMATION@@V?$allocator@U_PROCESSOR_POWER_INFORMATION@@@std@@@std@@QEAAX_K@Z @ 0x180235300 (-resize@-$vector@U_PROCESSOR_POWER_INFORMATION@@V-$allocator@U_PROCESSOR_POWER_INFORMATION@@@std.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetCpuSpeed(GamingOverlayExperienceManager *this, double *a2)
{
  signed int dwNumberOfProcessors; // edi
  __int64 v5; // rbp
  char *v6; // r14
  NTSTATUS v7; // eax
  unsigned __int32 v8; // esi
  int *v9; // rcx
  int v10; // eax
  double v11; // xmm1_8
  PVOID OutputBuffer[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v13; // [rsp+40h] [rbp-48h]
  _SYSTEM_INFO SystemInfo; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A4,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  *a2 = 0.0;
  GetSystemInfo(&SystemInfo);
  dwNumberOfProcessors = SystemInfo.dwNumberOfProcessors;
  if ( SystemInfo.dwNumberOfProcessors )
  {
    v13 = 0LL;
    *(_OWORD *)OutputBuffer = 0LL;
    v5 = SystemInfo.dwNumberOfProcessors;
    std::vector<_PROCESSOR_POWER_INFORMATION>::resize(OutputBuffer, SystemInfo.dwNumberOfProcessors);
    v6 = (char *)OutputBuffer[0];
    v7 = CallNtPowerInformation(
           ProcessorInformation,
           0LL,
           0,
           OutputBuffer[0],
           24 * ((LODWORD(OutputBuffer[1]) - LODWORD(OutputBuffer[0])) / 24));
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B2,
        (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      std::vector<HWND__ *>::_Tidy((__int64)OutputBuffer);
      return v8;
    }
    if ( dwNumberOfProcessors )
    {
      v9 = (int *)(v6 + 8);
      do
      {
        v10 = *v9;
        v9 += 6;
        v11 = (double)v10 / 1000.0 + *a2;
        *a2 = v11;
        --v5;
      }
      while ( v5 );
    }
    else
    {
      v11 = *a2;
    }
    *a2 = v11 / (double)dwNumberOfProcessors;
    std::vector<HWND__ *>::_Tidy((__int64)OutputBuffer);
  }
  return 0LL;
}
