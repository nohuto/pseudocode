/*
 * XREFs of ?versioned_buffer_to_input_buffer@cloud_store@wil@@CA?AVInputBuffer@bond@@AEBVversioned_buffer@details@2@@Z @ 0x1802A4568
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x18029892C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180299538 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1802A2998 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 */

// Hidden C++ exception states: #wind=1
bond::InputBuffer *__fastcall wil::cloud_store::versioned_buffer_to_input_buffer(
        bond::InputBuffer *result,
        const wil::details::versioned_buffer *versionedBuffer)
{
  const bond::blob *v3; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bond::blob v6; // [rsp+30h] [rbp-28h] BYREF

  v3 = wil::cloud_store::buffer_to_blob(&v6, &versionedBuffer->m_buffer);
  bond::blob::blob(&result->m_blob, v3);
  result->m_pointer = 0;
  pi = v6.m_buffer.pn.pi_;
  if ( v6.m_buffer.pn.pi_ )
  {
    if ( _InterlockedExchangeAdd(&v6.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
    {
      pi->dispose(pi);
      if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
        pi->destroy(pi);
    }
  }
  return result;
}
