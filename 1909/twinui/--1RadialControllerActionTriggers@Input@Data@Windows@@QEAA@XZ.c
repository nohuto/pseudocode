/*
 * XREFs of ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027EADC
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180285348 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::dtor$9 @ 0x180285A02 (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--dtor$9.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18028D4F4 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18028D564 (--1-$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1AppCustomizedMenuMap@@QEAA@XZ @ 0x18028DA70 (--1AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18028DD28 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x18028DD50 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18028DDB4 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     _lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator() @ 0x18028E8F8 (_lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator().c)
 *     _lambda_f6fc946f27ca500702f025c367de60cd_::operator() @ 0x18028ED24 (_lambda_f6fc946f27ca500702f025c367de60cd_--operator().c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180294714 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x180295D30 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x180296200 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18008C810 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(
        Windows::Data::Input::RadialControllerActionTriggers *this)
{
  std::vector<HWND__ *>::_Tidy((__int64)this + 48);
  std::vector<HWND__ *>::_Tidy((__int64)this + 24);
  std::vector<HWND__ *>::_Tidy((__int64)this);
}
