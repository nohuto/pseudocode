/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x1801CFFD8
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::then__lambda_0c6c34b0b714905d7e39aa6fc61b6fac___ @ 0x1801D0F7C (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D0F7C.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014960 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180019CDC (_CxxThrowException_0.c)
 *     ??0?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800D06E0 (--0-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z @ 0x1800D18F4 (--0invalid_operation@pplx@@QEAA@PEBD@Z.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800D63A4 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac____0 @ 0x1801D01B4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801D01B4.c)
 */

// Hidden C++ exception states: #wind=2
pplx::details::_RefCounterBase *__fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac___(
        __int64 *a1,
        pplx::details::_RefCounterBase *a2,
        int a3,
        __int64 a4)
{
  char v8; // di
  volatile signed __int32 *v9; // rsi
  __int64 *v10; // rcx
  char v11; // di
  __int64 v12; // rbx
  std::_Ref_count_base *v13; // rbx
  __int64 v14; // r14
  pplx::details::_RefCounterBase *v16; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  __int64 v23; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  _QWORD v26[4]; // [rsp+98h] [rbp-68h] BYREF
  void *pExceptionObject[7]; // [rsp+B8h] [rbp-48h] BYREF

  v26[3] = -2LL;
  v16 = a2;
  v8 = 0;
  v19 = 0;
  if ( !*a1 )
  {
    pplx::invalid_operation::invalid_operation(
      pExceptionObject,
      "then() cannot be called on a default constructed task.");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  if ( *(_BYTE *)(a4 + 33) )
  {
    v9 = *(volatile signed __int32 **)(a4 + 24);
    if ( v9 )
      _InterlockedExchangeAdd(v9 + 2, 1u);
    v16 = (pplx::details::_RefCounterBase *)v9;
    v8 = 1;
    if ( !v9 )
      LODWORD(v9) = 2;
  }
  else
  {
    LODWORD(v9) = 0;
  }
  if ( (v8 & 1) != 0 )
  {
    v8 &= ~1u;
    pplx::cancellation_token::_Clear(&v16);
  }
  if ( *(_BYTE *)(a4 + 34) )
  {
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(&v23, (__int64 *)a4);
    v25 = *(_QWORD *)(a4 + 16);
    v10 = &v23;
    v11 = v8 | 2;
  }
  else
  {
    v12 = *a1;
    std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(
      &v20,
      (__int64 *)(*a1 + 128));
    v22 = *(_QWORD *)(v12 + 144);
    v10 = &v20;
    v11 = v8 | 4;
  }
  v17 = 0LL;
  if ( &v17 == (__int128 *)v10 )
  {
    v13 = (std::_Ref_count_base *)*((_QWORD *)&v17 + 1);
  }
  else
  {
    v13 = (std::_Ref_count_base *)v10[1];
    *((_QWORD *)&v17 + 1) = v13;
    v10[1] = 0LL;
    *(_QWORD *)&v17 = *v10;
    *v10 = 0LL;
  }
  v14 = v10[2];
  v18 = v14;
  if ( (v11 & 4) != 0 )
  {
    v11 &= ~4u;
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
  }
  if ( (v11 & 2) != 0 && v24 )
    std::_Ref_count_base::_Decref(v24);
  std::shared_ptr<Concurrency::scheduler_interface>::shared_ptr<Concurrency::scheduler_interface>(v26, (__int64 *)&v17);
  v26[2] = v14;
  Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac____0(
    (_DWORD)a1,
    (_DWORD)a2,
    a3,
    (_DWORD)v9);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return a2;
}
