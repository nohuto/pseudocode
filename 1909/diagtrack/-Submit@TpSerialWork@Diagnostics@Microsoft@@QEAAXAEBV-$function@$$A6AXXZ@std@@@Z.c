/*
 * XREFs of ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x18006D898
 * Callers:
 *     ?UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18006E420 (-UploadFailed@InProcCallbacks@Diagnostics@Microsoft@@QEAAXJKV-$basic_string_view@_WU-$char_trait.c)
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x180071C70 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 *     ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x180072000 (-ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z.c)
 *     ?AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVITY_STATE@@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C28C8 (-AgentConnectivityChanged@InProcCallbacks@Diagnostics@Microsoft@@QEAAXW4TELLIB_AGENT_CONNECTIVIT.c)
 *     ?OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C2D20 (-OnMessageReceived@Agent@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV-$shared_ptr@VIoRe.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4FEC (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800D50C0 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     _lambda_358f00007e293ca12e35d545a6edd9a7_::_lambda_invoker_cdecl_ @ 0x1800F2DB0 (_lambda_358f00007e293ca12e35d545a6edd9a7_--_lambda_invoker_cdecl_.c)
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F45A0 (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F499C (-FlushAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetChildProcessToReadyStateAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F4FE8 (-GetChildProcessToReadyStateAsync@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1801365BC (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1801716D0 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18017F3C8 (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x180230FB4 (-DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 * Callees:
 *     ??$_Buynode@AEBV?$function@$$A6AXXZ@std@@@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@1@PEAU21@0AEBV?$function@$$A6AXXZ@1@@Z @ 0x180065620 (--$_Buynode@AEBV-$function@$$A6AXXZ@std@@@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TpSerialWork::Submit(_Mtx_t a1)
{
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rsi
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  _QWORD *v7; // rdx
  __int64 v8; // rax
  int v9; // eax

  v2 = _Mtx_lock(a1);
  if ( v2 )
    std::_Throw_C_error(v2);
  if ( *((_BYTE *)a1 + 96) )
  {
    _o_terminate(v3);
    Microsoft::Diagnostics::TpSerialWork::Submit_::_1_::dtor_0();
  }
  else
  {
    v4 = *((_QWORD *)a1 + 11);
    v5 = (_QWORD *)*((_QWORD *)a1 + 10);
    v6 = (_QWORD *)v5[1];
    v7 = std::_List_buy<std::function<void (void)>>::_Buynode<std::function<void (void)> const &>(v3, v5, v6);
    v8 = *((_QWORD *)a1 + 11);
    if ( v8 == 0x333333333333332LL )
      std::_Xlength_error("list<T> too long");
    *((_QWORD *)a1 + 11) = v8 + 1;
    v5[1] = v7;
    *v6 = v7;
    v9 = _Mtx_unlock(a1);
    if ( v9 )
      std::_Throw_C_error(v9);
    if ( !v4 )
      SubmitThreadpoolWork(*((PTP_WORK *)a1 + 13));
  }
}
