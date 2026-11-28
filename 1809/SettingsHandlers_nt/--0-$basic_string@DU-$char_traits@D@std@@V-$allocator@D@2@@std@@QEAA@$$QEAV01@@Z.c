/*
 * XREFs of ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AE00
 * Callers:
 *     ??0Metadata@bond@@QEAA@$$QEAU01@@Z @ 0x180252C30 (--0Metadata@bond@@QEAA@$$QEAU01@@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX$$QEAV12@@Z @ 0x18000AE30 (-_Assign_rv@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall std::string::string(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)a1 = 0;
  std::string::_Assign_rv(a1, a2);
  return a1;
}
