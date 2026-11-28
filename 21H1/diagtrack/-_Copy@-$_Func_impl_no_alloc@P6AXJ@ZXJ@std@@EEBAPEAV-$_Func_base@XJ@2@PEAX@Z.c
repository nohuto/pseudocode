/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@P6AXJ@ZXJ@std@@EEBAPEAV?$_Func_base@XJ@2@PEAX@Z @ 0x18022DD70
 * Callers:
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18022B124 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl_no_alloc<void (*)(long),void,long>::_Copy(__int64 a1, _QWORD *a2)
{
  *a2 = &std::_Func_impl_no_alloc<void (*)(long),void,long>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
