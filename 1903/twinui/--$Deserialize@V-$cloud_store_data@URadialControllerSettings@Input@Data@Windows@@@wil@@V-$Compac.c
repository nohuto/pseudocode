/*
 * XREFs of ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18028851C
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18028D5AC (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18028A284 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@V-$bonded@V-$cloud_store_data@URadialCo.c)
 *     ??$_Apply@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@bond@@@?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x18028A834 (--$_Apply@V-$To@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Requi.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        bond::CompactBinaryReader<bond::InputBuffer> *input,
        wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *obj)
{
  const bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &> *v3; // rdx
  const std::nothrow_t *v4; // r8
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> > > transform; // [rsp+28h] [rbp-48h] BYREF
  bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &> v8; // [rsp+38h] [rbp-38h] BYREF

  memset(&v8, 0, 32);
  v8.m_data = input;
  *(_WORD *)&v8.m_skip = 1;
  transform.m_var = obj;
  bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::_Apply<bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>>(
    &v8,
    &transform);
  if ( v8.m_skip )
    bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>>(
      v8.m_data,
      v3,
      v4);
  if ( v8.m_schema.instance.pn.pi_ )
  {
    if ( !_InterlockedDecrement(&v8.m_schema.instance.pn.pi_->use_count_) )
    {
      pi = v8.m_schema.instance.pn.pi_;
      v8.m_schema.instance.pn.pi_->dispose(v8.m_schema.instance.pn.pi_);
      if ( !_InterlockedDecrement(&pi->weak_count_) )
        v8.m_schema.instance.pn.pi_->destroy(v8.m_schema.instance.pn.pi_);
    }
  }
  v6 = input->m_input.m_blob.m_buffer.pn.pi_;
  if ( v6 && !_InterlockedDecrement(&v6->use_count_) )
  {
    v6->dispose(v6);
    if ( !_InterlockedDecrement(&v6->weak_count_) )
      v6->destroy(v6);
  }
}
