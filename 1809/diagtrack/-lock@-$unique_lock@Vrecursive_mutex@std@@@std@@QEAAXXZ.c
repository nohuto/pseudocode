/*
 * XREFs of ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180069298
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z @ 0x1801A85C4 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180069094 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::lock(__int64 a1)
{
  int v2; // eax

  std::unique_lock<std::recursive_mutex>::_Validate(a1);
  v2 = _Mtx_lock(*(_Mtx_t *)a1);
  if ( v2 )
    std::_Throw_C_error(v2);
  *(_BYTE *)(a1 + 8) = 1;
}
