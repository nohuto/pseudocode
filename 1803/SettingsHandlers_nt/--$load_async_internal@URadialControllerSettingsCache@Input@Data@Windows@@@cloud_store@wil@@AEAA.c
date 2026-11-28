/*
 * XREFs of ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063908
 * Callers:
 *     ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x18006378C (--$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task.c)
 * Callees:
 *     wil::details::RunFeatureDispatch__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__&___ptr64_ @ 0x1800623EC (wil--details--RunFeatureDispatch__lambda_557dff35e3bdfa2aa25d4969e7db3c3d__-___ptr64_.c)
 *     ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1801050F0 (--0cloud_store@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180105150 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x1801059FC (--1cloud_store@wil@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180107C3C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudStore@@@wil@@CAX_NW4ReportingKi.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::cloud_store::load_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
        struct wil::cloud_store *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v10; // [rsp+38h] [rbp-61h] BYREF
  struct DiagnosticsInfo v11[3]; // [rsp+40h] [rbp-59h] BYREF
  __int16 v12; // [rsp+58h] [rbp-41h]
  _BYTE v13[40]; // [rsp+60h] [rbp-39h] BYREF
  int *v14; // [rsp+88h] [rbp-11h]
  __int64 *v15; // [rsp+90h] [rbp-9h]
  __int64 v16; // [rsp+98h] [rbp-1h]
  __int64 v17; // [rsp+A0h] [rbp+7h]
  _BYTE v18[40]; // [rsp+A8h] [rbp+Fh] BYREF
  int *v19; // [rsp+D0h] [rbp+37h]
  __int64 *v20; // [rsp+D8h] [rbp+3Fh]
  __int64 v21; // [rsp+E0h] [rbp+47h]
  struct DiagnosticsInfo retaddr; // [rsp+F0h] [rbp+57h]
  int v23; // [rsp+108h] [rbp+6Fh] BYREF

  v17 = -2LL;
  v10 = 0LL;
  v23 = 2;
  wil::cloud_store::cloud_store((wil::cloud_store *)v13, a1);
  v14 = &v23;
  v15 = &v10;
  v16 = a5;
  v11[0] = retaddr;
  v11[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v11[2] = (struct DiagnosticsInfo)"LoadAsync";
  v12 = 1058;
  wil::cloud_store::cloud_store(v18, v13);
  v19 = v14;
  v20 = v15;
  v21 = v16;
  LOBYTE(v6) = 1;
  wil::Feature<__WilFeatureTraits_Feature_CloudStore>::ReportUsageToService(v7, v6);
  wil::details::RunFeatureDispatch__lambda_557dff35e3bdfa2aa25d4969e7db3c3d______ptr64_(a2, v8, v11, (__int64)v18);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v18);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v13);
  return a2;
}
