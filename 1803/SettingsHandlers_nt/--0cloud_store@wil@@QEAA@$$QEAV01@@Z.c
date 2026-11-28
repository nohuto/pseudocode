/*
 * XREFs of ??0cloud_store@wil@@QEAA@$$QEAV01@@Z @ 0x1801050F0
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27___ @ 0x18003CA20 (wil--cloud_store--RunWithTelemetry__lambda_ec0f4bd25b2b401c4eb4260f4d588b27___.c)
 *     _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_ @ 0x18003D9FC (_lambda_fb44d0920ac0e1870d6ed40e337554fa_--_lambda_fb44d0920ac0e1870d6ed40e337554fa_.c)
 *     _lambda_ec0f4bd25b2b401c4eb4260f4d588b27_::operator() @ 0x18003DF38 (_lambda_ec0f4bd25b2b401c4eb4260f4d588b27_--operator().c)
 *     wil::cloud_store::RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___ @ 0x1800624C0 (wil--cloud_store--RunWithTelemetry__lambda_2b88b6c4d72cbd75f0995ecfd3632746___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4___ @ 0x180062908 (wil--cloud_store--RunWithTelemetry__lambda_b3019f59f9155f4195d83ab2de11f2e4___.c)
 *     ??$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063810 (--$load_async_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$.c)
 *     ??$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180063908 (--$load_async_internal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA.c)
 *     _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_ @ 0x180064560 (_lambda_a860f4b17bc69126f5ea97af14215b6b_--_lambda_a860f4b17bc69126f5ea97af14215b6b_.c)
 *     _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ @ 0x180064658 (_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_--_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x1800647C0 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26e_.c)
 *     _lambda_1da14e1450d9406865318b437a145af6_::operator() @ 0x180064D78 (_lambda_1da14e1450d9406865318b437a145af6_--operator().c)
 *     _lambda_2b88b6c4d72cbd75f0995ecfd3632746_::operator() @ 0x180064EE0 (_lambda_2b88b6c4d72cbd75f0995ecfd3632746_--operator().c)
 *     _lambda_b3019f59f9155f4195d83ab2de11f2e4_::operator() @ 0x1800650F8 (_lambda_b3019f59f9155f4195d83ab2de11f2e4_--operator().c)
 *     _lambda_b634fbab13a44869615cc818788d4bb6_::operator() @ 0x18006531C (_lambda_b634fbab13a44869615cc818788d4bb6_--operator().c)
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
