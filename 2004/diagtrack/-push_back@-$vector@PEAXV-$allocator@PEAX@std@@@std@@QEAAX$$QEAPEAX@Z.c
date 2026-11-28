/*
 * XREFs of ?push_back@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX$$QEAPEAX@Z @ 0x18015A3B0
 * Callers:
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z @ 0x1801CCA24 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEBQEB_W1KKK@Z.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x1801D04BC (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV?$vector@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@V?$allocator@U?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@2@@std@@@Z @ 0x180228A74 (-ShutdownConsumerThreads@TriggerListener@Diagnostics@Microsoft@@QEAAXAEAV-$vector@U-$pair@V-$bas.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<void *>::push_back(__int64 *a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 result; // rax

  v3 = (__int64 *)a1[1];
  if ( (__int64 *)a1[2] == v3 )
    return std::vector<void *>::_Emplace_reallocate<void * const &>(a1, v3, a2);
  result = *a2;
  *v3 = *a2;
  a1[1] += 8LL;
  return result;
}
