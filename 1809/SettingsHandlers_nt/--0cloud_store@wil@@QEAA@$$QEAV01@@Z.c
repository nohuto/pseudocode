/*
 * XREFs of ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x180114420
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_0c593844e8c4ed0e8df7a63fa0df4f6e___ @ 0x18004495C (wil--cloud_store--RunWithTelemetry__lambda_0c593844e8c4ed0e8df7a63fa0df4f6e___.c)
 *     _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_ @ 0x1800459E4 (_lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554fa_.c)
 *     _lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_::operator() @ 0x180046004 (_lambda_0c593844e8c4ed0e8df7a63fa0df4f6e_--operator().c)
 *     wil::cloud_store::RunWithTelemetry__lambda_002b390acf592549df76c99c6085cb77___ @ 0x1800620FC (wil--cloud_store--RunWithTelemetry__lambda_002b390acf592549df76c99c6085cb77___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438___ @ 0x180062560 (wil--cloud_store--RunWithTelemetry__lambda_c409728133ecd187934f248ca330b438___.c)
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063474 (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063570 (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180064224 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--_lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ @ 0x18006432C (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x18006449C (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26e_.c)
 *     _lambda_002b390acf592549df76c99c6085cb77_::operator() @ 0x180064A54 (_lambda_002b390acf592549df76c99c6085cb77_--operator().c)
 *     _lambda_89492aacb661a255cde8a6b1bbe69c44_::operator() @ 0x180064CCC (_lambda_89492aacb661a255cde8a6b1bbe69c44_--operator().c)
 *     _lambda_8bf905d3611d0535940eccaa7aed9644_::operator() @ 0x180064E38 (_lambda_8bf905d3611d0535940eccaa7aed9644_--operator().c)
 *     _lambda_c409728133ecd187934f248ca330b438_::operator() @ 0x180064FA4 (_lambda_c409728133ecd187934f248ca330b438_--operator().c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::cloud_store::cloud_store(__int64 *a1, __int64 *a2)
{
  __int64 v3; // r8
  int v4; // eax
  __int64 *v5; // r8
  __int64 *v6; // rdx
  __int64 v7; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    a2[1] = 0LL;
    v3 = *a1;
    *a1 = *a2;
    *a2 = v3;
  }
  v4 = *((_DWORD *)a2 + 4);
  v5 = a2 + 3;
  v6 = a1 + 3;
  *((_DWORD *)a1 + 4) = v4;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a1 + 3 != v5 )
  {
    a1[4] = v5[1];
    v5[1] = 0LL;
    v7 = *v6;
    *v6 = *v5;
    *v5 = v7;
  }
  return a1;
}
