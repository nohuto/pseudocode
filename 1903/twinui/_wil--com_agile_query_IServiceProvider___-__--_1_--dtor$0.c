/*
 * XREFs of _wil::com_agile_query_IServiceProvider___&__::_1_::dtor$0 @ 0x1800BD5F1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18001CFAC (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall wil::com_agile_query_IServiceProvider______::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(*(wil::com_ptr_t<IAgileReference,wil::err_exception_policy> **)(a2 + 64));
  }
}
