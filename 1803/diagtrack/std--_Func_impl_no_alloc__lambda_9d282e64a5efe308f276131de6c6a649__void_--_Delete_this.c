/*
 * XREFs of std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Delete_this @ 0x180136540
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_9d282e64a5efe308f276131de6c6a649__void_::_Delete_this(
        char *a1,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)(a1 + 16));
  if ( a2 )
    std::_Deallocate(a1, 1uLL, 0x38uLL);
}
