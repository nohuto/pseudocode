/*
 * XREFs of wil::cloud_store::RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___ @ 0x1800624C0
 * Callers:
 *     ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063D48 (--$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 * Callees:
 *     ??0?$task@E@Concurrency@@QEAA@XZ @ 0x180104960 (--0-$task@E@Concurrency@@QEAA@XZ.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180104E28 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1801050F0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x1801059FC (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180107C3C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180107CB0 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___(
        __int64 a1,
        const struct DiagnosticsInfo *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // r11
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct wil::details::IFunctorHost *v9; // r8
  _QWORD v11[4]; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-21h] BYREF
  __int64 v13; // [rsp+58h] [rbp-19h]
  int v14; // [rsp+64h] [rbp-Dh]
  _BYTE v15[40]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v16; // [rsp+A0h] [rbp+2Fh]
  __int64 v17; // [rsp+A8h] [rbp+37h]
  __int64 v18; // [rsp+B0h] [rbp+3Fh]
  __int64 v19; // [rsp+B8h] [rbp+47h]
  __int64 v20; // [rsp+C0h] [rbp+4Fh]

  v11[3] = -2LL;
  wil::cloud_store::cloud_store(v15, a4);
  v16 = v6[5];
  v17 = v6[6];
  v18 = v6[7];
  v19 = v6[8];
  v20 = v6[9];
  LOBYTE(v7) = 1;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v8, v7);
  Concurrency::task<unsigned char>::task<unsigned char>(a1);
  v11[0] = off_180293698;
  v11[1] = v15;
  v11[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, 0x5E9FA1u, a2);
  wil::details::RunFunctor((wil::details *)v11, (struct wil::details::IFunctor *)v12, v9);
  if ( v13 )
    *(_DWORD *)(v13 + 16) = v14;
  wil::cloud_store::~cloud_store((wil::cloud_store *)v15);
  return a1;
}
