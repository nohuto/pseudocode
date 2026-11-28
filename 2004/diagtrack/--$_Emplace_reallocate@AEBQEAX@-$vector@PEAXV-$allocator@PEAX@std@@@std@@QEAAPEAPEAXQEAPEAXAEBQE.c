/*
 * XREFs of ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x1800F8FB8
 * Callers:
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F91C8 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV?$vector@PEAXV?$allocator@PEAX@std@@@std@@@Z @ 0x1801589D0 (-GenerateHandlesArray@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAV-$vector@PEAXV-$allocator@.c)
 *     ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18015A3B0 (-push_back@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801D04BC (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@XZ @ 0x180228BA8 (-StartConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAA-AV-$vector@U-$pair@V-$basic_st.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?allocate@?$allocator@U?$pair@KK@std@@@std@@QEAAPEAU?$pair@KK@2@_K@Z @ 0x18003F790 (-allocate@-$allocator@U-$pair@KK@std@@@std@@QEAAPEAU-$pair@KK@2@_K@Z.c)
 *     ?_Change_array@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@AEAAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K1@Z @ 0x18003F7B8 (-_Change_array@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1801352F8 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

__int64 __fastcall std::vector<void *>::_Emplace_reallocate<void * const &>(__int64 *a1, const void *a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r8
  const void *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8
  __int64 result; // rax
  char *v18; // [rsp+58h] [rbp+10h]

  v6 = ((__int64)a2 - *a1) >> 3;
  v7 = (a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = std::vector<void *>::_Calculate_growth(a1, v7 + 1);
  v11 = (char *)std::allocator<std::pair<unsigned long,unsigned long>>::allocate(v10, v9);
  v12 = (__int64)v11;
  v18 = v11;
  try
  {
    *(_QWORD *)&v11[8 * v6] = *a3;
    v13 = a1[1];
    v14 = (const void *)*a1;
    v15 = v11;
    if ( a2 == (const void *)v13 )
    {
      v16 = v13 - (_QWORD)v14;
    }
    else
    {
      memmove_0(v11, v14, (size_t)a2 - *a1);
      v15 = (char *)(v12 + 8 * (v6 + 1));
      v16 = a1[1] - (_QWORD)a2;
      v14 = a2;
    }
    memmove_0(v15, v14, v16);
    std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>::_Change_array(
      a1,
      v12,
      v8,
      v9);
    result = *a1 + 8 * v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)(8 * v9));
    throw;
  }
  return result;
}
