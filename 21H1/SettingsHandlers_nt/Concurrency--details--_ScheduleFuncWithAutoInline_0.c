/*
 * XREFs of Concurrency::details::_ScheduleFuncWithAutoInline_0 @ 0x1800E3480
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800E9500 (-_CancelAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@UEA.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x180140F90 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801A6C30 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Inpu.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1801A6E60 (-_CancelAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@Dat.c)
 * Callees:
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1800F6930 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::details::_ScheduleFuncWithAutoInline_0(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 (__fastcall ***v4)(_QWORD, _QWORD *); // rcx
  __int64 v5; // rax
  _QWORD *v6; // rdx
  _QWORD *ambient_scheduler; // rax
  __int64 result; // rax
  volatile signed __int32 *v9; // rbx
  signed __int32 v10; // eax
  bool v11; // zf
  char v12[8]; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v13; // [rsp+30h] [rbp-18h]

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[3] = 0LL;
    v4 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a1 + 24);
    if ( v4 )
    {
      if ( v4 == (__int64 (__fastcall ***)(_QWORD, _QWORD *))a1 )
        v6 = v2;
      else
        v6 = 0LL;
      v5 = (**v4)(v4, v6);
    }
    else
    {
      v5 = 0LL;
    }
    v3[3] = v5;
  }
  else
  {
    v3 = 0LL;
  }
  ambient_scheduler = (_QWORD *)pplx::get_ambient_scheduler(v12);
  result = (**(__int64 (__fastcall ***)(_QWORD, void (__fastcall *)(_QWORD *), _QWORD *))*ambient_scheduler)(
             *ambient_scheduler,
             Concurrency::details::_TaskProcThunk::_Bridge,
             v3);
  v9 = v13;
  if ( v13 )
  {
    v10 = _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF);
    v11 = v10 == 1;
    result = (unsigned int)(v10 - 1);
    if ( v11 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      result = (unsigned int)_InterlockedDecrement(v9 + 3);
      if ( !(_DWORD)result )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
  }
  return result;
}
