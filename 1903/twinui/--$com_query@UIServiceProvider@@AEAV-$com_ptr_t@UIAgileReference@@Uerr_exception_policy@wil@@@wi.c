/*
 * XREFs of ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z @ 0x1800BD620
 * Callers:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800171B0 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

wil::com_ptr_t<IServiceProvider,wil::err_exception_policy> *__fastcall wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
        wil::com_ptr_t<IServiceProvider,wil::err_exception_policy> *result,
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *ptrSource)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ptrSource->m_ptr->Resolve(ptrSource->m_ptr, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (void **)result);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x152Du, "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h", v3);
    __debugbreak();
  }
  return result;
}
