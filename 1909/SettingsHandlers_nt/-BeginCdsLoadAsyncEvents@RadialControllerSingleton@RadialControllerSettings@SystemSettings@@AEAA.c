/*
 * XREFs of ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801D3EFC
 * Callers:
 *     ?OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x1801D5020 (-OnSingletonInit@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800149C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$load_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x180079A1C (--$load_async@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task@V-$c.c)
 *     ??$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA?AV?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@W4cloud_store_load_options@1@PEBD@Z @ 0x180079AAC (--$load_async@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@QEAA-AV-$task.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x1801D1CAC (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D1CAC.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801D1D28 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--then_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::BeginCdsLoadAsyncEvents(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this)
{
  __int64 v2; // rdx
  struct wil::cloud_store *v4; // rdi
  __int64 *v5; // rax
  __int64 *v6; // rax
  _BYTE v7[8]; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-20h]
  _BYTE v9[8]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v12; // [rsp+60h] [rbp+10h] BYREF

  if ( ((*((_QWORD *)this + 21) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v2 = 174LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
  if ( ((*((_QWORD *)this + 22) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v2 = 175LL;
    goto LABEL_3;
  }
  v4 = (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 368);
  v5 = (__int64 *)wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettings>(
                    (SystemSettings::RadialControllerSettings::RadialControllerSingleton *)((char *)this + 368),
                    (__int64)v9);
  v12 = this;
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___(
    v5,
    (pplx::details::_RefCounterBase *)v7,
    (int)&v12);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  v6 = (__int64 *)wil::cloud_store::load_async<Windows::Data::Input::RadialControllerSettingsCache>(v4, (__int64)v7);
  v12 = this;
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___(
    v6,
    (pplx::details::_RefCounterBase *)v9,
    (int)&v12);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  return 0LL;
}
