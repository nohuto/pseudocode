/*
 * XREFs of ?SetWindowManagement@TabletModeController@@AEAAJW4_TABLETMODESTATE@@@Z @ 0x180370FB8
 * Callers:
 *     _lambda_55dcffee14fbe7abb9ceb565f45693ca_::operator() @ 0x18036ED00 (_lambda_55dcffee14fbe7abb9ceb565f45693ca_--operator().c)
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1803706F0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18017E784 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShell@@@wil@@CAX_NW4ReportingKind.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabShellWindowGrouping@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803709DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabShellWindowGrouping@@@wil@@CAX_NW.c)
 */

__int64 __fastcall TabletModeController::SetWindowManagement(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a2 == 1 )
  {
    v4 = 63;
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_TabShell>::ReportUsageToService(a1, 0, a3);
    v4 = 64;
  }
  wil::Feature<__WilFeatureTraits_Feature_TabShellWindowGrouping>::ReportUsageToService(a1, a2, a3);
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 224) + 56LL))(
         *(_QWORD *)(a1 + 224),
         127LL,
         v4);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      540LL,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
