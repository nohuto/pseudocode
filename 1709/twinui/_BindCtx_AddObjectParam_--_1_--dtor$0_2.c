/*
 * XREFs of _BindCtx_AddObjectParam_::_1_::dtor$0_2 @ 0x180371E34
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800F0144 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall BindCtx_AddObjectParam_::_1_::dtor_0_2(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 80), &std::nothrow);
}
