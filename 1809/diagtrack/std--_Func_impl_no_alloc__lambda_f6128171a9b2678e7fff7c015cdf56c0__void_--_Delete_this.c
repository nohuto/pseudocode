/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f6128171a9b2678e7fff7c015cdf56c0__void_::_Delete_this @ 0x180022BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_f6128171a9b2678e7fff7c015cdf56c0__void_::_Delete_this(
        void *a1,
        char a2)
{
  std::wstring::~wstring((__int64)a1 + 24);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
}
