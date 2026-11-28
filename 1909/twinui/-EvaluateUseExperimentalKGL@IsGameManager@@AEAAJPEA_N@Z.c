/*
 * XREFs of ?EvaluateUseExperimentalKGL@IsGameManager@@AEAAJPEA_N@Z @ 0x1800367DC
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z @ 0x1800363F0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEAUGameConfigInfo@@@Z.c)
 *     ?RuntimeClassInitialize@IsGameManager@@QEAAJXZ @ 0x180045220 (-RuntimeClassInitialize@IsGameManager@@QEAAJXZ.c)
 *     _lambda_23a572c42b45e88e6d7572711ee448ed_::operator() @ 0x180089DE4 (_lambda_23a572c42b45e88e6d7572711ee448ed_--operator().c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180036864 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExperimentalKGL@@@wil@@CAX_NW4Report.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsGameManager::EvaluateUseExperimentalKGL(IsGameManager *this, bool *a2)
{
  int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  v11 = 4;
  if ( a2 )
    *a2 = 0;
  wil::Feature<__WilFeatureTraits_Feature_ExperimentalKGL>::ReportUsageToService();
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 2) + 80LL))(
         *((_QWORD *)this + 2),
         1LL,
         &v10,
         &v11);
  if ( v4 < 0 )
  {
    v6 = 2423LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
    return (unsigned int)v4;
  }
  if ( v10 == 3 )
  {
    v7 = *((_QWORD *)this + 2);
    v10 = 0;
    v11 = 4;
    v4 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 88LL))(v7, 1LL, &v10);
    if ( v4 < 0 )
    {
      v6 = 2442LL;
      goto LABEL_9;
    }
  }
  if ( a2 )
    *a2 = 0;
  return 0LL;
}
