/*
 * XREFs of ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180100758
 * Callers:
 *     wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___ @ 0x1800BDDCC (wil--ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9___.c)
 *     _lambda_66d653b1f037f06fbcb2c9315adf382c_::operator() @ 0x1800BFCD4 (_lambda_66d653b1f037f06fbcb2c9315adf382c_--operator().c)
 *     _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x1800BFDE8 (_lambda_fe50cb7d63a6093cf831670974ee8cd7_--operator().c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??1?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180032954 (--1-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180047FAC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800FFB58 (--$-0$$V@-$_Ref_count_obj@VIsKernelDebuggerPresentMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0$$V@?$_Ref_count_obj@VLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800FFBD4 (--$-0$$V@-$_Ref_count_obj@VLastBootTimeMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$?0VLastBootTimeMetadata@Diagnostics@Microsoft@@$0A@@?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@QEAA@$$QEAV?$shared_ptr@VLastBootTimeMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800FFC50 (--$-0VLastBootTimeMetadata@Diagnostics@Microsoft@@$0A@@-$shared_ptr@VMetadata@Diagnostics@Micros.c)
 *     ??$make_shared@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAppIdMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FFC90 (--$make_shared@VAppIdMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAppIdMetadata@D.c)
 *     ??$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VBuildStringMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FFD2C (--$make_shared@VBuildStringMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VBuildStri.c)
 *     ??$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsACOnMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FFDC8 (--$make_shared@VIsACOnMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VIsACOnMetadata.c)
 *     ??$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FFE48 (--$make_shared@VIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_p.c)
 *     ??$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FFEE4 (--$make_shared@VIsEscalationInProgressMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr.c)
 *     ??$make_shared@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1800FFF64 (--$make_shared@VLastApplicationInstallTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared.c)
 *     ??$make_shared@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180100000 (--$make_shared@VLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@.c)
 *     ??$make_shared@VLastLogonTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastLogonTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18010009C (--$make_shared@VLastLogonTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VLastLog.c)
 *     ??$make_shared@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180100138 (--$make_shared@VLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 *     ??$make_shared@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1801001D4 (--$make_shared@VLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$share.c)
 *     ??$make_shared@VLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180100270 (--$make_shared@VLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 *     ??$make_shared@VLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x18010030C (--$make_shared@VLastSuccessfulRefreshTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_.c)
 *     ??$make_shared@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1801003A8 (--$make_shared@VLastUnlockTimeMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VLastUn.c)
 *     ??$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x180100444 (--$make_shared@VTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTi.c)
 *     ??$make_shared@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@0@XZ @ 0x1801004E0 (--$make_shared@VWerUploadTimesMetadata@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VWerUpl.c)
 *     ??0?$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180100584 (--0-$shared_ptr@VWerUploadTimesMetadata@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _lambda_dfcc388fd3c54c3844250535b446754c_::operator() @ 0x1801005C4 (_lambda_dfcc388fd3c54c3844250535b446754c_--operator().c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::Metadata::Create(_QWORD *a1, _OWORD *a2)
{
  void *v4; // rcx
  __int64 BootTime; // rax
  std::_Ref_count_base *v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 IsKernelDebuggerPresent; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *refreshed; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  std::_Ref_count_base *v24[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v25; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  void *v27; // [rsp+78h] [rbp+18h]

  *(_OWORD *)v24 = *a2;
  v25 = *(_OWORD *)&off_18029FBE0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v25, (__int64)v24) )
  {
    v4 = operator new(0x28uLL);
    BootTime = std::_Ref_count_obj<Microsoft::Diagnostics::LastBootTimeMetadata>::_Ref_count_obj<Microsoft::Diagnostics::LastBootTimeMetadata>((__int64)v4);
    v24[0] = (std::_Ref_count_base *)(BootTime + 16);
    v24[1] = (std::_Ref_count_base *)BootTime;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v24);
LABEL_3:
    v6 = v24[1];
    goto LABEL_4;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FBB0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v7 = std::make_shared<Microsoft::Diagnostics::IsACOnMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v7);
LABEL_9:
    v6 = (std::_Ref_count_base *)*((_QWORD *)&v25 + 1);
LABEL_4:
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    goto LABEL_6;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FBA0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v8 = std::make_shared<Microsoft::Diagnostics::IsEscalationInProgressMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v8);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FBD0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v27 = operator new(0x28uLL);
    IsKernelDebuggerPresent = std::_Ref_count_obj<Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata>::_Ref_count_obj<Microsoft::Diagnostics::IsKernelDebuggerPresentMetadata>((__int64)v27);
    v24[0] = (std::_Ref_count_base *)(IsKernelDebuggerPresent + 16);
    v24[1] = (std::_Ref_count_base *)IsKernelDebuggerPresent;
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v24);
    goto LABEL_3;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FBC0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v10 = std::make_shared<Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v10);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB70;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v11 = std::make_shared<Microsoft::Diagnostics::AppIdMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v11);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB60;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v12 = std::make_shared<Microsoft::Diagnostics::BuildStringMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v12);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB90;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v13 = std::make_shared<Microsoft::Diagnostics::TimeSinceOSInstallMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v13);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB80;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    refreshed = std::make_shared<Microsoft::Diagnostics::LastSuccessfulRefreshTimeMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, refreshed);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB30;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v15 = std::make_shared<Microsoft::Diagnostics::LastApplicationInstallTimeMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v15);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB20;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v16 = std::make_shared<Microsoft::Diagnostics::LastUnlockTimeMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v16);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB50;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v17 = std::make_shared<Microsoft::Diagnostics::LastLogonTimeMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v17);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB40;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v18 = std::make_shared<Microsoft::Diagnostics::LastDeviceArrivalTimeMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v18);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FAF0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v19 = std::make_shared<Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v19);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FAE0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v20 = std::make_shared<Microsoft::Diagnostics::LastResumeFromStandbyTimeMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v20);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB10;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    v21 = std::make_shared<Microsoft::Diagnostics::IsContinuumSessionActiveMetadata,>(&v25);
    std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v21);
    goto LABEL_9;
  }
  v25 = *a2;
  *(_OWORD *)v24 = *(_OWORD *)&off_18029FB00;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)v24, (__int64)&v25) )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      90LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\metadata.cpp",
      (const char *)0x490);
    std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>(a1);
    return a1;
  }
  v22 = std::make_shared<Microsoft::Diagnostics::WerUploadTimesMetadata,>(&v25);
  std::shared_ptr<Microsoft::Diagnostics::Metadata>::shared_ptr<Microsoft::Diagnostics::Metadata>(a1, v22);
  std::shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>::~shared_ptr<Microsoft::Diagnostics::WerUploadTimesMetadata>((__int64)&v25);
LABEL_6:
  lambda_dfcc388fd3c54c3844250535b446754c_::operator()();
  return a1;
}
