/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@$$QEAV01@@Z @ 0x1801D136C
 * Callers:
 *     std::_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0_::_ApplyX_unsigned_char_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___ @ 0x1800786B0 (std--_Callable_obj__lambda_651e2badc27441d14902f12c85828e88__0_--_ApplyX_unsigned_char_wil--clou.c)
 *     _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ @ 0x18007A368 (_lambda_f84fb04c7c7dffe12c28f87308c7b26e_--_lambda_f84fb04c7c7dffe12c28f87308c7b26e_.c)
 * Callees:
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x1801D1870 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax

  Windows::Data::Input::RadialControllerSettings::RadialControllerSettings();
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
  v4 = *(_QWORD *)(a2 + 128);
  *(_QWORD *)(a2 + 128) = 0LL;
  *(_QWORD *)(a1 + 128) = v4;
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(a2 + 136);
  *(_BYTE *)(a1 + 137) = *(_BYTE *)(a2 + 137);
  *(_BYTE *)(a1 + 138) = *(_BYTE *)(a2 + 138);
  return a1;
}
