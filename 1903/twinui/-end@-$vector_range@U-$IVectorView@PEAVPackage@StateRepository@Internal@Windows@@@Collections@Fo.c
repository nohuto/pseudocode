/*
 * XREFs of ?end@?$vector_range@U?$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA?AVvector_iterator@12@XZ @ 0x1800B9EEC
 * Callers:
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800B94CC (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator *__fastcall wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::end(
        wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy> *this,
        wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator *result)
{
  HRESULT v4; // eax
  wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator *v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int size; // [rsp+30h] [rbp+8h] BYREF

  v4 = this->m_v->get_Size(this->m_v, &size);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x152Du, "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h", v4);
    JUMPOUT(0x1800B9F4ELL);
  }
  result->m_v = this->m_v;
  result->m_i = size;
  v5 = result;
  result->m_element.ptr_ = 0LL;
  return v5;
}
