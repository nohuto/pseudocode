/*
 * XREFs of ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x1802E7BE4
 * Callers:
 *     ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x1802E7D20 (-v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180069274 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800692FC (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802E7894 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopInclusiveOOBE@@@wil@@CAX_NW4R.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall OOBEExperienceManager::s_ShouldDisableHotkeys(__int64 a1, __int64 a2, __int64 a3)
{
  struct wil::details::IFunctorHost *v3; // r8
  _QWORD v5[2]; // [rsp+28h] [rbp-58h] BYREF
  struct DiagnosticsInfo v6; // [rsp+38h] [rbp-48h] BYREF
  const char *v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  __int16 v9; // [rsp+50h] [rbp-30h]
  _BYTE v10[8]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-14h]
  struct DiagnosticsInfo retaddr; // [rsp+88h] [rbp+8h]
  char v14; // [rsp+90h] [rbp+10h] BYREF
  char *v15; // [rsp+98h] [rbp+18h] BYREF

  v14 = 0;
  v15 = &v14;
  v6 = retaddr;
  v7 = "shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp";
  v8 = 0LL;
  v9 = 232;
  wil::Feature<__WilFeatureTraits_Feature_DesktopInclusiveOOBE>::ReportUsageToService(a1, a2, a3);
  v5[0] = &off_180481560;
  v5[1] = &v15;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, 5418038, &v6);
  wil::details::RunFunctor((wil::details *)v5, (struct wil::details::IFunctor *)v10, v3);
  if ( v11 )
    *(_DWORD *)(v11 + 16) = v12;
  return v14;
}
