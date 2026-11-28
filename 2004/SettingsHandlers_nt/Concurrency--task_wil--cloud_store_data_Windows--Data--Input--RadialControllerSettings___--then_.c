/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801A5490
 * Callers:
 *     ?BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801A1568 (-BeginCdsLoadAsyncEvents@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAA.c)
 * Callees:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x18004EA38 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18004F384 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e___ @ 0x1801A6184 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--_Then.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::then__lambda_eee2c6c77ed3ba2891a71106d787637e___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Concurrency::task_options *v6; // r9
  _BYTE v8[48]; // [rsp+28h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v6 = Concurrency::task_options::task_options((Concurrency::task_options *)v8);
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e___(
    a1,
    a2,
    a3,
    v6,
    -2LL);
  Concurrency::task_options::~task_options((Concurrency::task_options *)v8);
  *(_QWORD *)(*(_QWORD *)a2 + 152LL) = retaddr;
  return a2;
}
