/*
 * XREFs of std::_Func_impl_no_alloc__lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_::_Delete_this @ 0x180197000
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_::_Delete_this(
        void *a1,
        char a2)
{
  std::wstring::_Tidy_deallocate((__int64)a1 + 8);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
}
