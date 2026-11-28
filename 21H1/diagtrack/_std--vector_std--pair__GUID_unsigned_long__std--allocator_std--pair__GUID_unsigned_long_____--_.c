/*
 * XREFs of _std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize_reallocate_std::_Value_init_tag__::_1_::catch$0 @ 0x1802C23B2
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize_reallocate_std::_Value_init_tag__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 88), (const struct std::nothrow_t *)(20LL * *(_QWORD *)(a2 + 96)));
  throw;
}
