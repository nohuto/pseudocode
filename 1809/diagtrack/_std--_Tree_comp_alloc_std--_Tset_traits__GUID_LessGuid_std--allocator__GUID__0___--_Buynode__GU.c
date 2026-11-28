/*
 * XREFs of _std::_Tree_comp_alloc_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Buynode__GUID_&___ptr64__::_1_::catch$4 @ 0x180107453
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Tree_comp_alloc_std::_Tset_traits__GUID_LessGuid_std::allocator__GUID__0___::_Buynode__GUID_____ptr64__::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 64), (const struct std::nothrow_t *)0x30);
  throw;
}
