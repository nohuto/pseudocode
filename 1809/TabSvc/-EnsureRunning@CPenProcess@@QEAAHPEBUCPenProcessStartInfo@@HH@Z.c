/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800040B0
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180005CF0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180006750 (-StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sd @ 0x18001D87C (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x18001D944 (WPP_SF_sS.c)
 *     ?CreateMutexInSession@CPenProcess@@AEAAPEAXXZ @ 0x18001E7D8 (-CreateMutexInSession@CPenProcess@@AEAAPEAXXZ.c)
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x18001EEF4 (-Restart@CPenProcess@@QEAAHXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x18001EF78 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     WPP_SF_sSdS @ 0x18001F1E0 (WPP_SF_sSdS.c)
 *     WPP_SF_sdS @ 0x18001F2C0 (WPP_SF_sdS.c)
 *     ?GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z @ 0x18001F570 (-GetModifiedManualOverride@CPenProcessInfo@@QEBAKK@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800207B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?GetManualOverride@@YAKXZ @ 0x1800207D8 (-GetManualOverride@@YAKXZ.c)
 */

__int64 __fastcall CPenProcess::EnsureRunning(CPenProcess *this, const struct CPenProcessStartInfo *a2, int a3, int a4)
{
  void *v7; // rcx
  int v8; // ebp
  int v9; // r8d
  int v10; // r9d
  CServiceModule *v11; // rcx
  char LastError; // al
  int v14; // edx
  void *MutexInSession; // rax
  int SystemMetrics; // eax
  CPenProcessInfo *v17; // rsi
  unsigned int ManualOverride; // eax
  DWORD ExitCode; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v20[6]; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 )
  {
    *(_OWORD *)((char *)this + 8) = *(_OWORD *)a2;
    *((_QWORD *)this + 3) = *((_QWORD *)a2 + 2);
  }
  v7 = (void *)*((_QWORD *)this + 136);
  if ( v7 )
  {
    v8 = 0;
    ExitCode = 0;
    if ( !GetExitCodeProcess(v7, &ExitCode) )
    {
      if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
      {
        LastError = GetLastError();
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          23,
          (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          LastError);
      }
      return 0LL;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sSdS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (_DWORD)this + 36,
        v9,
        v10,
        (__int64)this + 36,
        ExitCode,
        (__int64)this + 558);
      v11 = WPP_GLOBAL_Control;
    }
    switch ( ExitCode )
    {
      case 0x103u:
        if ( v11 == (CServiceModule *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 0x10) == 0 )
          return 1LL;
        v14 = 25;
        goto LABEL_45;
      case 0x16u:
      case 0x40010004u:
        if ( v11 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x10) != 0 )
          WPP_SF_sS(
            *((_QWORD *)v11 + 2),
            26,
            (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
        *((_DWORD *)this + 270) = 3;
        SH<void *,SH_HANDLE>::Reset((char *)this + 1088);
        SafeReleaseAndCloseMutex((void **)this + 137);
        if ( !a3 )
          return 0LL;
        break;
      case 0x17u:
        if ( v11 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x10) != 0 )
          WPP_SF_sS(
            *((_QWORD *)v11 + 2),
            27,
            (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
        SH<void *,SH_HANDLE>::Reset((char *)this + 1088);
        if ( !(*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this) )
          return 0LL;
        MutexInSession = CPenProcess::CreateMutexInSession(this);
        *((_QWORD *)this + 137) = MutexInSession;
        if ( MutexInSession )
          return 1LL;
        if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
        {
          WPP_SF_sS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            28,
            (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
        }
        break;
      case 0x18u:
        if ( v11 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x10) != 0 )
          WPP_SF_sS(
            *((_QWORD *)v11 + 2),
            29,
            (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
            (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
            (__int64)this + 558);
        SH<void *,SH_HANDLE>::Reset((char *)this + 1088);
        if ( !a4 )
          return 0LL;
        break;
      default:
        if ( v11 != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 0x10) != 0 )
          WPP_SF_sdS(*((_QWORD *)v11 + 2), ExitCode, v9, v10, ExitCode, (__int64)this + 558);
        break;
    }
  }
  else
  {
    if ( *((_QWORD *)this + 137) )
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CServiceModule *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0 )
      {
        return 1LL;
      }
      v14 = 31;
LABEL_45:
      WPP_SF_sS(
        *((_QWORD *)v11 + 2),
        v14,
        (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        (__int64)this + 558);
      return 1LL;
    }
    if ( *((_DWORD *)this + 270) == 3 && !a3 )
      return 0LL;
    v8 = 0;
  }
  v20[0] = (unsigned __int8)byte_180037D30;
  SystemMetrics = GetSystemMetrics(67);
  v17 = *(CPenProcessInfo **)this;
  LOBYTE(v8) = SystemMetrics != 0;
  v20[3] = dword_180037D34;
  v20[2] = v8;
  v20[4] = HIDWORD(qword_180037D38);
  ManualOverride = GetManualOverride();
  v20[1] = CPenProcessInfo::GetModifiedManualOverride(v17, ManualOverride);
  if ( !a3
    && (*((_DWORD *)this + 3)
     || !(*(unsigned int (__fastcall **)(CPenProcessInfo *, _DWORD *))(*(_QWORD *)v17 + 40LL))(v17, v20)) )
  {
    if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    {
      WPP_SF_sS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        33,
        (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        (__int64)this + 558);
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32,
      (unsigned int)&WPP_a23698fa1b7938009b8b9418b62cb11b_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 558);
  return CPenProcess::Restart(this);
}
