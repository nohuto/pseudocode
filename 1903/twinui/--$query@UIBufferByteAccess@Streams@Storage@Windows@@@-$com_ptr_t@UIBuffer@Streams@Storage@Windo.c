/*
 * XREFs of ??$query@UIBufferByteAccess@Streams@Storage@Windows@@@?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIBufferByteAccess@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800BCD6C
 * Callers:
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180297794 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

wil::com_ptr_t<Windows::Storage::Streams::IBufferByteAccess,wil::err_exception_policy> *__fastcall wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::query<Windows::Storage::Streams::IBufferByteAccess>(
        wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy> *this,
        wil::com_ptr_t<Windows::Storage::Streams::IBufferByteAccess,wil::err_exception_policy> *result)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this->m_ptr->QueryInterface(this->m_ptr, &GUID_905a0fef_bc53_11df_8c49_001e4fc686da, (void **)result);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(retaddr, 0x152Du, "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h", v3);
    __debugbreak();
  }
  return result;
}
