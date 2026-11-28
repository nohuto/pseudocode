/*
 * XREFs of ??$query@U?$IVectorView@I@Collections@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IVectorView@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800B9F58
 * Callers:
 *     ?PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z @ 0x18019DAE0 (-PresentationChangedForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectabl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

wil::com_ptr_t<Windows::Foundation::Collections::IVectorView<unsigned int>,wil::err_exception_policy> *__fastcall wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::Collections::IVectorView<unsigned int>>(
        wil::com_ptr_t<IInspectable,wil::err_exception_policy> *this,
        wil::com_ptr_t<Windows::Foundation::Collections::IVectorView<unsigned int>,wil::err_exception_policy> *result)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this->m_ptr->QueryInterface(this->m_ptr, &GUID_e5ce1a07_8d33_5007_ba64_7d2508ccf85c, (void **)result);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x152Du, "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h", v3);
    __debugbreak();
  }
  return result;
}
