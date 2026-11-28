/*
 * XREFs of ??$save_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800639CC
 * Callers:
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x180201CF0 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 * Callees:
 *     wil::cloud_store::RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438___ @ 0x180062560 (wil--cloud_store--RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438___.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x180114488 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180114E70 (--1cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::save_async_internal<Windows::Data::Input::RadialControllerSettingsCache>(
        struct wil::cloud_store *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int64 v9; // r8
  int v11; // [rsp+28h] [rbp-51h] BYREF
  __int64 v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+38h] [rbp-41h] BYREF
  struct DiagnosticsInfo v14[3]; // [rsp+40h] [rbp-39h] BYREF
  __int16 v15; // [rsp+58h] [rbp-21h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  _BYTE v17[40]; // [rsp+68h] [rbp-11h] BYREF
  __int64 v18; // [rsp+90h] [rbp+17h]
  __int64 *v19; // [rsp+98h] [rbp+1Fh]
  int *v20; // [rsp+A0h] [rbp+27h]
  __int64 *v21; // [rsp+A8h] [rbp+2Fh]
  __int64 v22; // [rsp+B0h] [rbp+37h]
  struct DiagnosticsInfo retaddr; // [rsp+C0h] [rbp+47h]

  v16 = -2LL;
  v13 = 0LL;
  v11 = 0;
  v12 = 0LL;
  wil::cloud_store::cloud_store((wil::cloud_store *)v17, a1);
  v18 = a3;
  v19 = &v12;
  v20 = &v11;
  v21 = &v13;
  v22 = a7;
  v14[0] = retaddr;
  v14[1] = (struct DiagnosticsInfo)"internal\\sdk\\inc\\wil\\clouddata.h";
  v14[2] = (struct DiagnosticsInfo)"SaveAsync";
  v15 = 1177;
  wil::cloud_store::RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438___(a2, v14, v9, (__int64)v17);
  wil::cloud_store::~cloud_store((wil::cloud_store *)v17);
  return a2;
}
