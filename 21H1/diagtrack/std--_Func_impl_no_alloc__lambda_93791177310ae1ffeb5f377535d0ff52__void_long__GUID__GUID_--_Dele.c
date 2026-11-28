/*
 * XREFs of std::_Func_impl_no_alloc__lambda_93791177310ae1ffeb5f377535d0ff52__void_long__GUID__GUID_::_Delete_this @ 0x1801D23F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _lambda_93791177310ae1ffeb5f377535d0ff52_::__lambda_93791177310ae1ffeb5f377535d0ff52_ @ 0x1801BEA28 (_lambda_93791177310ae1ffeb5f377535d0ff52_--__lambda_93791177310ae1ffeb5f377535d0ff52_.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_93791177310ae1ffeb5f377535d0ff52__void_long__GUID__GUID_::_Delete_this(
        _QWORD *a1,
        char a2)
{
  lambda_93791177310ae1ffeb5f377535d0ff52_::__lambda_93791177310ae1ffeb5f377535d0ff52_(a1 + 1);
  if ( a2 )
    operator delete(a1, (const struct std::nothrow_t *)0x28);
}
