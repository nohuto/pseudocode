/*
 * XREFs of ?_CreateImpl@?$task@J@Concurrency@@QEAAXPEAV_CancellationTokenState@details@pplx@@Uscheduler_ptr@2@@Z @ 0x180143E20
 * Callers:
 *     Concurrency::task_long_::task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af___ @ 0x180143C84 (Concurrency--task_long_--task_long___lambda_3b38d3f0a32c1f1383785ee4bbf625af___.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180033684 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2@@Z @ 0x18004EAE0 (--0_Task_impl_base@details@Concurrency@@QEAA@PEAV_CancellationTokenState@1pplx@@Uscheduler_ptr@2.c)
 *     ?_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004EE54 (-_RegisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180236298 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task<long>::_CreateImpl(__int64 a1, __int64 a2, __int64 *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rsi
  __int64 v8; // rbx
  volatile signed __int32 *v9; // rbx
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-29h]
  __int64 v15; // [rsp+48h] [rbp-21h]
  __int64 v16; // [rsp+50h] [rbp-19h] BYREF
  volatile signed __int32 *v17; // [rsp+58h] [rbp-11h]
  __int64 v18; // [rsp+60h] [rbp-9h]
  __int64 v19[11]; // [rsp+68h] [rbp-1h] BYREF

  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v13,
    a3);
  v15 = a3[2];
  v6 = operator new(0xB8uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>::`vftable';
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      &v16,
      &v13);
    v8 = v15;
    v18 = v15;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v19,
      &v16);
    v19[2] = v8;
    Concurrency::details::_Task_impl_base::_Task_impl_base((__int64)(v7 + 4), a2, v19);
    *((_QWORD *)v7 + 2) = &Concurrency::details::_Task_impl<long>::`vftable';
    if ( v17 )
    {
      if ( !_InterlockedDecrement(v17 + 2) )
      {
        v9 = v17;
        (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
        if ( !_InterlockedDecrement(v9 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
      }
    }
  }
  else
  {
    v7 = 0LL;
  }
  v10 = v14;
  if ( v14 )
  {
    if ( !_InterlockedDecrement(v14 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( !_InterlockedDecrement(v10 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
  }
  v11 = *(volatile signed __int32 **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v7;
  *(_QWORD *)a1 = v7 + 4;
  if ( v11 )
  {
    if ( !_InterlockedDecrement(v11 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( !_InterlockedDecrement(v11 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  if ( a2 != 2 )
    Concurrency::details::_Task_impl_base::_RegisterCancellation(*(Concurrency::details::_Task_impl_base **)a1);
  v12 = (volatile signed __int32 *)a3[1];
  if ( v12 && !_InterlockedDecrement(v12 + 2) )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( !_InterlockedDecrement(v12 + 3) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
}
