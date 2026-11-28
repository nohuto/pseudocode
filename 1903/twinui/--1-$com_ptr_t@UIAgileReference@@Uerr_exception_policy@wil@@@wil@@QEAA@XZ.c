/*
 * XREFs of ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18001CFAC
 * Callers:
 *     _wil::com_agile_query_IServiceProvider___&__::_1_::dtor$0 @ 0x1800BD5F1 (_wil--com_agile_query_IServiceProvider___-__--_1_--dtor$0.c)
 *     _AgileProfferServiceImpl::QueryService_::_1_::dtor$0 @ 0x1800D8CA0 (_AgileProfferServiceImpl--QueryService_--_1_--dtor$0.c)
 *     _AgileProfferServiceImpl::RevokeService_::_1_::dtor$0 @ 0x1802D8FB3 (_AgileProfferServiceImpl--RevokeService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *this)
{
  IAgileReference *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
}
