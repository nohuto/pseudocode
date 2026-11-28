/*
 * XREFs of ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180048F54
 * Callers:
 *     ?DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z @ 0x180047F1C (-DiskActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKKK@Z.c)
 *     ?NetworkActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x180069830 (-NetworkActivity@InProcCallbacks@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z @ 0x180069C00 (-ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K0@Z.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B8A0C (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAV-$shared_ptr@UDownl.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800B8AAC (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180126570 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@std@@@2@@5@AEAUDeferredWorkState@123@AEAV?$variant@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_J_KN@5@@Z @ 0x1801313B0 (-CallServiceFunction@FilterFunction@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Buynode@AEBV?$function@$$A6AXXZ@std@@@?$_List_buy@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAU?$_List_node@V?$function@$$A6AXXZ@std@@PEAX@1@PEAU21@0AEBV?$function@$$A6AXXZ@1@@Z @ 0x180044B34 (--$_Buynode@AEBV-$function@$$A6AXXZ@std@@@-$_List_buy@V-$function@$$A6AXXZ@std@@V-$allocator@V-$.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TpSerialWork::Submit(_Mtx_t a1, __int64 a2)
{
  int v4; // eax
  const char *v5; // r9
  __int64 v6; // rsi
  _QWORD *v7; // rdi
  char **v8; // r14
  char *v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = _Mtx_lock(a1);
  if ( v4 )
    std::_Throw_C_error(v4);
  if ( *((_BYTE *)a1 + 96) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      78LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\TpSerialWork.h",
      v5);
    __debugbreak();
  }
  v6 = *((_QWORD *)a1 + 11);
  v7 = (_QWORD *)*((_QWORD *)a1 + 10);
  v8 = (char **)v7[1];
  v9 = std::_List_buy<std::function<void (void)>>::_Buynode<std::function<void (void)> const &>(
         (__int64)retaddr,
         v7,
         v8,
         a2);
  v10 = *((_QWORD *)a1 + 11);
  if ( v10 == 0x333333333333332LL )
    std::_Xlength_error("list<T> too long");
  *((_QWORD *)a1 + 11) = v10 + 1;
  v7[1] = v9;
  *v8 = v9;
  v11 = _Mtx_unlock(a1);
  if ( v11 )
    std::_Throw_C_error(v11);
  if ( !v6 )
    SubmitThreadpoolWork(*((PTP_WORK *)a1 + 13));
}
