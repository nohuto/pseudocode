/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x18004CE94
 * Callers:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180050118 (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_738df01e640abe7acf062e3b8b67fcae_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x180055440 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_738df01e640abe7acf062e3b8b67fcae_@@$0A@@std@@V-.c)
 *     ?_Perform@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXXZ @ 0x180057408 (-_Perform@-$_InitialTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@D.c)
 *     ?_Perform@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXXZ @ 0x1800575D8 (-_Perform@-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@w.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1800EA420 (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bbf625af__Concurrency::details::_TypeSelectorNoAsync_::_Perform @ 0x180142DA4 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_3b38d3f0a32c1f1383785ee4bb_ea_180142DA4.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a5992481394f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801AEBAC (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_62b7d4540a400b3f9a87a59924.c)
 *     ?_Perform@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXXZ @ 0x1801AED2C (-_Perform@-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_8c0674bd307a6898f94f64a14c.c)
 *     ?_Perform@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXXZ @ 0x1801AEEAC (-_Perform@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@.c)
 *     ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1801AF098 (-_Init@-$_InitialTaskHandle@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Window.c)
 * Callees:
 *     ?_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInliningMode@Custom@@@Z @ 0x18004CC60 (-_ScheduleTask@_Task_impl_base@details@Concurrency@@QEAAXPEAV_UnrealizedChore@2pplx@@W4_TaskInli.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // r8
  char *v5; // rdx
  volatile signed __int32 *v6; // rbx
  char *v7; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v9 = -2LL;
  v2 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(v2 + 24);
      (*(void (__fastcall **)(__int64, char **))(*(_QWORD *)v2 + 8LL))(v2, &v7);
      if ( *((_DWORD *)this + 4) == 4 && !*(_BYTE *)(v2 + 33) )
        break;
      if ( *((_DWORD *)v7 + 4) == 4 )
        goto LABEL_8;
      Concurrency::details::_Task_impl_base::_ScheduleTask((__int64)v7, v2, *(_DWORD *)(v2 + 36));
LABEL_9:
      v6 = v8;
      if ( v8 && !_InterlockedDecrement(v8 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( !_InterlockedDecrement(v6 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      v2 = v3;
      if ( !v3 )
        return;
    }
    v5 = (char *)this + 24;
    if ( *((_QWORD *)this + 3) )
    {
      LOBYTE(v4) = 1;
    }
    else
    {
      v5 = v7 + 24;
      v4 = 0LL;
    }
    LOBYTE(v5) = 1;
    (*(void (__fastcall **)(char *, char *, __int64))(*(_QWORD *)v7 + 8LL))(v7, v5, v4);
LABEL_8:
    (**(void (__fastcall ***)(__int64, __int64))v2)(v2, 1LL);
    goto LABEL_9;
  }
}
